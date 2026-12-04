#include <iostream>

// Потребителят въвежда две матрици с еднакви размери. Чрез отделни функции програмата трябва да:
// - събере двете матрици;
// - извади втората матрица от първата;
// - отпечата резултатите.

const size_t MAX_ROWS = 128;
const size_t MAX_COLS = 128;

void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            std::cout << "Enter matrix [" << i << "][" << j << "]: ";
            std::cin >> matrix[i][j];
        }
    }
}

void printMatrix(const int matrix[][MAX_COLS], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void sumMatrices(const int fstMatrix[][MAX_COLS], const int sndMatrix[][MAX_COLS], 
                 int resMatrix[][MAX_COLS], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            resMatrix[i][j] = fstMatrix[i][j] + sndMatrix[i][j];
        }
    }
}

void subtractMatrices(const int fstMatrix[][MAX_COLS], const int sndMatrix[][MAX_COLS], 
                      int resMatrix[][MAX_COLS], size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            resMatrix[i][j] = fstMatrix[i][j] - sndMatrix[i][j];
        }
    }
}

int main() {
    size_t rows = 0;
    size_t cols = 0;

    do {
        std::cout << "Enter number of rows (1 - " << MAX_ROWS << "): ";
        std::cin >> rows;
    } while (rows == 0 || rows > MAX_ROWS);

    do {
        std::cout << "Enter number of columns (1 - " << MAX_COLS << "): ";
        std::cin >> cols;
    } while (cols == 0 || cols > MAX_COLS);

    int fstMatrix[MAX_ROWS][MAX_COLS];
    std::cout << "\n--- First Matrix ---\n";
    readMatrix(fstMatrix, rows, cols);

    int sndMatrix[MAX_ROWS][MAX_COLS];
    std::cout << "\n--- Second Matrix ---\n";
    readMatrix(sndMatrix, rows, cols);

    int resSumMatrix[MAX_ROWS][MAX_COLS];
    int resSubMatrix[MAX_ROWS][MAX_COLS];

    sumMatrices(fstMatrix, sndMatrix, resSumMatrix, rows, cols);
    std::cout << "\nSum matrix:\n";
    printMatrix(resSumMatrix, rows, cols);

    subtractMatrices(fstMatrix, sndMatrix, resSubMatrix, rows, cols);
    std::cout << "\nSubtracted matrix (First - Second):\n";
    printMatrix(resSubMatrix, rows, cols);
}
