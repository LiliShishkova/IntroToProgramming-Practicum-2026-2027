#include <iostream>

// Въведете матрица и отпечатайте елементите ѝ спирално:
// от горния ляв ъгъл навътре, по посока на часовниковата стрелка.

const size_t MAX_SIZE = 128;

void getMatrix(int matrix[][MAX_SIZE], size_t rows, size_t cols) {
    std::cout << "Enter matrix elements:\n";
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            std::cin >> matrix[i][j];
        }
    }
}

void printTopRow(const int matrix[][MAX_SIZE], int row, int left, int right) {
    for (int j = left; j <= right; j++) {
        std::cout << matrix[row][j] << " ";
    }
}

void printRightCol(const int matrix[][MAX_SIZE], int col, int top, int bottom) {
    for (int i = top; i <= bottom; i++) {
        std::cout << matrix[i][col] << " ";
    }
}

void printBottomRow(const int matrix[][MAX_SIZE], int row, int left, int right) {
    for (int j = right; j >= left; j--) {
        std::cout << matrix[row][j] << " ";
    }
}

void printLeftCol(const int matrix[][MAX_SIZE], int col, int top, int bottom) {
    for (int i = bottom; i >= top; i--) {
        std::cout << matrix[i][col] << " ";
    }
}

void printSpiral(const int matrix[][MAX_SIZE], size_t rows, size_t cols) {
    int top = 0;
    int bottom = static_cast<int>(rows) - 1;
    int left = 0;
    int right = static_cast<int>(cols) - 1;

    while (top <= bottom && left <= right) {
        printTopRow(matrix, top, left, right);
        top++;

        printRightCol(matrix, right, top, bottom);
        right--;

        if (top <= bottom) {
            printBottomRow(matrix, bottom, left, right);
            bottom--;
        }

        if (left <= right) {
            printLeftCol(matrix, left, top, bottom);
            left++;
        }
    }

    std::cout << '\n';
}

int main() {
    int matrix[MAX_SIZE][MAX_SIZE];
    size_t rows = 0;
    size_t cols = 0;

    do {
        std::cout << "Enter number of rows and columns (max " << MAX_SIZE << "): ";
        std::cin >> rows >> cols;
    } while (rows == 0 || rows > MAX_SIZE || cols == 0 || cols > MAX_SIZE);

    getMatrix(matrix, rows, cols);

    std::cout << "Spiral order: ";
    printSpiral(matrix, rows, cols);
}
