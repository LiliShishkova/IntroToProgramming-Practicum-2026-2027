#include <iostream>

bool contains(const int* arr, int size, int element){
    if (!arr){
        return false;
    }

    for (int i = 0; i < size; i++){
        if (arr[i] == element){
            return true;
        }
    }
    return false;
}

void fillUnique(const int* arr, int size, int* temp, int& uniqueCount){
    if (!arr || !temp){
        return;
    }

    for (int i = 0; i < size; i++){
        if (!contains(temp, uniqueCount, arr[i])){
            temp[uniqueCount] = arr[i];
            uniqueCount++;
        }
    }
}

void copyArray(const int* source, int* destination, int size){
    if (!source || !destination){
        return;
    }

    for (int i = 0; i < size; i++){
        destination[i] = source[i];
    }
}

int* getUniqueElements(const int* arr1, int size1, const int* arr2, int size2, int& uniqueCount){
    uniqueCount = 0;

    if (!arr1 || !arr2 || size1 < 0 || size2 < 0){
        return nullptr;
    }
    int* temp = new int[size1 + size2];

    fillUnique(arr1, size1, temp, uniqueCount);
    fillUnique(arr2, size2, temp, uniqueCount);

    int* result = new int[uniqueCount];
    copyArray(temp, result, uniqueCount);

    delete[] temp;

    return result;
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
    int size1;
    std::cin >> size1;

    if (size1 < 0){
        return 0;
    }

    int* arr1 = new int[size1];

    for (int i = 0; i < size1; i++){
        std::cin >> arr1[i];
    }
    int size2;
    std::cin >> size2;

    if (size2 < 0){
        delete[] arr1;
        return 0;
    }

    int* arr2 = new int[size2];

    for (int i = 0; i < size2; i++){
        std::cin >> arr2[i];
    }
    int uniqueCount;
    int* result = getUniqueElements(arr1, size1, arr2, size2, uniqueCount);

    printArray(result, uniqueCount);

    delete[] arr1;
    delete[] arr2;
    delete[] result;
}
