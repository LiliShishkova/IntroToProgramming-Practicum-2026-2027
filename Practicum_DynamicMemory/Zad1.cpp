#include <iostream>

void fillEvenNumbers(const int* arr, int size, int* result){
    if (!arr || !result){
        return;
    }    
    int index = 0;

    for (int i = 0; i < size; i++){
        if (arr[i] % 2 == 0){
            result[index] = arr[i];
            index++;
        }
    }
}

int* getEvenNumbers(const int* arr, int size, int& evenCount){
    evenCount = 0;

    if (!arr || size <= 0){
        return nullptr;
    }

    for (int i = 0; i < size; i++){
        if (arr[i] % 2 == 0){
            evenCount++;
        }
    }
    int* result = new int[evenCount];
    fillEvenNumbers(arr, size, result);

    return result;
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
    int evenCount;
    int* result = getEvenNumbers(arr, size, evenCount);

    for (int i = 0; i < evenCount; i++){
        std::cout << result[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;
    delete[] result;
}
