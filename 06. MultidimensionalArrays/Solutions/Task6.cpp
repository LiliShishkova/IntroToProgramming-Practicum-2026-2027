#include <iostream>

// Въведете квадратна матрица и я завъртете на 90 градуса по часовниковата стрелка.
// ⛔ Ограничение: помощна матрица не е позволена. Завъртането се прави в същата матрица.

const size_t MAX_SIZE_ROWS = 128;

void getMatrix(int matrix[][MAX_SIZE_ROWS], size_t size) {
    for (size_t i = 0; i < size; i++) {
        for (size_t j = 0; j < size; j++) {
            std::cout << "Enter matrix [" << i << "] [" << j << "]: " << std::endl;
            std::cin >> matrix[i][j];
        }
    }
}

void printMatrix(const int matrix[][MAX_SIZE_ROWS], size_t size) {
    for (size_t i = 0; i < size; i++) {
        for (size_t j = 0; j < size; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void mySwap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void transposeMatrix(int matrix[][MAX_SIZE_ROWS], size_t size) {
    for (size_t i = 0; i < size; i++) {
        for (size_t j = i + 1; j < size; j++) {
                mySwap(matrix[i][j], matrix[j][i]);
        }
    }
}

void reverseRow(int row[], size_t size) {
    for (size_t j = 0; j < size / 2; j++) {
        mySwap(row[j], row[size - 1 - j]);
    }
}

void rotate90ClockwiseInPlace(int matrix[][MAX_SIZE_ROWS], size_t size) {
    transposeMatrix(matrix, size);

    for (size_t i = 0; i < size; i++) {
        reverseRow(matrix[i], size);
    }
}

int main() {
    size_t size;

    do {
        std::cout << "Enter matrix size: " << std::endl;
        std::cin >> size;
    } while (size < 1 || size > MAX_SIZE_ROWS);

    int matrix[MAX_SIZE_ROWS][MAX_SIZE_ROWS];
    getMatrix(matrix, size);
    
    rotate90ClockwiseInPlace(matrix, size);

    std::cout << "Rotated matrix (90 degrees clockwise): " << std::endl;
    printMatrix(matrix, size);
}
