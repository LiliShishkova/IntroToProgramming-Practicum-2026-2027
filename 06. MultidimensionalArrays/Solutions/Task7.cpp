#include <iostream>

// Дадена е правоъгълна матрица N × M (N и M не е задължително да са равни).
// Проверете дали матрицата е центрово-симетрична, т.е. ако я завъртим на 180 градуса, изглежда напълно същата.
// ⛔ Ограничение: симетрията се проверява на място, без нова матрица.

const size_t MAX_ROWS = 128;
const size_t MAX_COLS = 128;

size_t readSizeInRange(size_t maxSize) {
    size_t value = 0;
    do {
        std::cin >> value;
    } while (value < 1 || value > maxSize);
    return value;
}

void getMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            std::cin >> matrix[i][j];
        }
    }
}

bool isCentrallySymmetric(const int matrix[][MAX_COLS], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            if (matrix[i][j] != matrix[rows - 1 - i][cols - 1 - j]) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    size_t rows = readSizeInRange(MAX_ROWS);
    size_t cols = readSizeInRange(MAX_COLS);

    int matrix[MAX_ROWS][MAX_COLS];
    getMatrix(matrix, rows, cols);

    std::cout << std::boolalpha << isCentrallySymmetric(matrix, rows, cols) << "\n";
}
