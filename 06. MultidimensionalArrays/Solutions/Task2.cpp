#include <iostream>

// Напишете функция, която приема матрица и я транспонира: редовете стават колони.
// ⚠️ Самите елементи на матрицата трябва да се променят. Само да отпечатате матрицата по колони не е решение.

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
        for (size_t j = i+1; j < size; j++) {
                mySwap(matrix[i][j], matrix[j][i]);
        }
    }
   
}


int main() {

    unsigned rows;

    do {
        std::cout << "Enter number of rows: " << std::endl;
        std::cin >> rows;
    } while (rows == 0 || rows > MAX_SIZE_ROWS);

    int fstMatrix[MAX_SIZE_ROWS][MAX_SIZE_ROWS];
    getMatrix(fstMatrix,rows);
    
    transposeMatrix(fstMatrix,rows);
    std::cout << "Transponated matrix: " << std::endl;
    printMatrix(fstMatrix,rows);
}
