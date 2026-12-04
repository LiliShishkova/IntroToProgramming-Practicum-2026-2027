#include <iostream>

// Дадена е правоъгълна матрица N x M. Елемент е седлова точка, ако е:
//   - най-големият в реда си и най-малкият в колоната си, или
//   - най-малкият в реда си и най-големият в колоната си.
// Намерете и отпечатайте стойностите на всички седлови точки, ако има такива.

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

bool isSaddlePoint(const int matrix[][MAX_COLS], size_t rows, size_t cols, size_t row, size_t col) {
    int val = matrix[row][col];

    bool isMinInRow = true;
    bool isMaxInRow = true;
    bool isMinInCol = true;
    bool isMaxInCol = true;

    for (size_t j = 0; j < cols; j++) {
        if (matrix[row][j] < val) {
            isMinInRow = false;
        }
        if (matrix[row][j] > val) {
            isMaxInRow = false;
        }
    }

    for (size_t i = 0; i < rows; i++) {
        if (matrix[i][col] < val) {
            isMinInCol = false;
        }
        if (matrix[i][col] > val) {
            isMaxInCol = false;
        }
    }

    return (isMinInRow && isMaxInCol) || (isMaxInRow && isMinInCol);
}

void findAndPrintSaddlePoints(const int matrix[][MAX_COLS], size_t rows, size_t cols) {
    bool found = false;

    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            if (isSaddlePoint(matrix, rows, cols, i, j)) {
                std::cout << "Saddle point found at (" << i << ", " << j << ") = " << matrix[i][j] << "\n";
                found = true;
            }
        }
    }

    if (!found) {
        std::cout << "No saddle points found.\n";
    }
}

int main() {
    size_t rows = readSizeInRange(MAX_ROWS);
    size_t cols = readSizeInRange(MAX_COLS);

    int matrix[MAX_ROWS][MAX_COLS];
    getMatrix(matrix, rows, cols);

    findAndPrintSaddlePoints(matrix, rows, cols);
}
