#include <iostream>

// Потребителят въвежда две матрици. Отпечатайте произведението им, ако умножението е възможно.
// Матрица n x k може да се умножи само по матрица k x m. Резултатът е n x m.

const size_t MAX_SIZE = 128;

void getMatrix(int matrix[][MAX_SIZE], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            std::cin >> matrix[i][j];
        }
    }
}

void printMatrix(const int matrix[][MAX_SIZE], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << '\n';
    }
}

int rowColDotProduct(const int firstMtx[][MAX_SIZE], size_t rowA,
                     const int secondMtx[][MAX_SIZE], size_t colB,
                     size_t commonDim) {
    int sum = 0;
    for (size_t k = 0; k < commonDim; k++) {
        sum += firstMtx[rowA][k] * secondMtx[k][colB];
    }
    return sum;
}

bool multiplyMatrices(const int firstMtx[][MAX_SIZE], size_t r1, size_t c1,
                      const int secondMtx[][MAX_SIZE], size_t r2, size_t c2,
                      int result[][MAX_SIZE]) {
    if (c1 != r2) {
        return false;
    }

    for (size_t i = 0; i < r1; i++) {
        for (size_t j = 0; j < c2; j++) {
            result[i][j] = rowColDotProduct(firstMtx, i, secondMtx, j, c1);
        }
    }

    return true;
}

void readMatrixDimensions(size_t& rows, size_t& cols, size_t maxSize, const char* prompt) {
    do {
        std::cout << prompt << " (1-" << maxSize << "): ";
        std::cin >> rows >> cols;
    } while (rows < 1 || rows > maxSize || cols < 1 || cols > maxSize);
}

int main() {
    int firstMtx[MAX_SIZE][MAX_SIZE];
    int secondMtx[MAX_SIZE][MAX_SIZE];
    int productMtx[MAX_SIZE][MAX_SIZE];
    size_t r1 = 0, c1 = 0, r2 = 0, c2 = 0;

    readMatrixDimensions(r1, c1, MAX_SIZE, "Enter rows and columns of first matrix");
    std::cout << "Enter first matrix:\n";
    getMatrix(firstMtx, r1, c1);

    readMatrixDimensions(r2, c2, MAX_SIZE, "Enter rows and columns of second matrix");
    std::cout << "Enter second matrix:\n";
    getMatrix(secondMtx, r2, c2);

    if (multiplyMatrices(firstMtx, r1, c1, secondMtx, r2, c2, productMtx)) {
        std::cout << "Resulting matrix:\n";
        printMatrix(productMtx, r1, c2);
    } else {
        std::cout << "Matrix multiplication is not possible.\n";
    }
}
