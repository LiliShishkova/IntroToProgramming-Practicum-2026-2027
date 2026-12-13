#include <iostream>

void fillArray(const int* arr, int size, int element, int* result){
    if (!arr || !result){
        return;
    }

    int index = 0;

    for (int i = 0; i < size; i++){
        if (arr[i] < element){
            result[index] = arr[i];
            index++;
        }
    }

    for (int i = 0; i < size; i++){
        if (arr[i] == element){
            result[index] = arr[i];
            index++;
        }
    }

    for (int i = 0; i < size; i++){
        if (arr[i] > element){
            result[index] = arr[i];
            index++;
        }
    }
}

void rearrangeArray(int* arr, int size, int element){
    if (!arr || size <= 0){
        return;
    }
    int* result = new int[size];

    fillArray(arr, size, element, result);

    for (int i = 0; i < size; i++){
        arr[i] = result[i];
    }
    delete[] result;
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
    int element;
    std::cin >> element;

    rearrangeArray(arr, size, element);
    printArray(arr, size);

    delete[] arr;
}
