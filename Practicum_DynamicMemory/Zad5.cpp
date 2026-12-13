#include <iostream>

void countNumbers(const int* arr, int size, int& posCount, int& negCount){
    posCount = 0;
    negCount = 0;

    if (!arr || size <= 0){
        return;
    }

    for (int i = 0; i < size; i++){
        if (arr[i] > 0){
            posCount++;
        }
        else if (arr[i] < 0){
            negCount++;
        }
    }
}

void fillArrays(const int* arr, int size, int* positive, int* negative){
    if (!arr || !positive || !negative){
        return;
    }
    int posIndex = 0;
    int negIndex = 0;

    for (int i = 0; i < size; i++){
        if (arr[i] > 0){
            positive[posIndex] = arr[i];
            posIndex++;
        }
        else if (arr[i] < 0){
            negative[negIndex] = arr[i];
            negIndex++;
        }
    }
}

void splitNumbers(const int* arr, int size, int*& positive, int& posCount, int*& negative, int& negCount){
    posCount = 0;
    negCount = 0;

    if (!arr || size <= 0){
        return;
    }

    countNumbers(arr, size, posCount, negCount);

    positive = new int[posCount];
    negative = new int[negCount];

    fillArrays(arr, size, positive, negative);
}

void printArray(const int* arr, int size){
    if (!arr){
        return;
    }

    for (int i = 0; i < size; i++){
        std::cout << arr[i] << " ";
    }

    std::cout << std::endl;
}

int main(){
    int size;
    std::cin >> size;

    if (size <= 0){
        return 0;
    }

    int* arr = new int[size];

    for (int i = 0; i < size; i++){
        std::cin >> arr[i];
    }

    int* positive = nullptr;
    int* negative = nullptr;

    int posCount;
    int negCount;

    splitNumbers(arr, size, positive, posCount, negative, negCount);

    printArray(positive, posCount);
    printArray(negative, negCount);

    delete[] arr;
    delete[] positive;
    delete[] negative;
}
