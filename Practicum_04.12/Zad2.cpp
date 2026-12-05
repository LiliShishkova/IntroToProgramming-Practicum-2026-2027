#include <iostream>

const int MAX_SIZE = 1024;

int* findMin(int* arr, unsigned size){
    int* min = arr;

    for (unsigned i = 1; i < size; i++){
        if (*(arr + i) < *min) {
            min = arr + i;
        }
    }
    return min;
}

int* findMax(int* arr, unsigned size){
    int* max = arr;

    for (unsigned i = 1; i < size; i++){
        if (*(arr + i) > *max){
            max = arr + i;
        }
    }
    return max;
}

int main(){
    unsigned size;
    std::cin >> size;

    if (size == 0 || size > MAX_SIZE){
        return 0;
    }
    int arr[MAX_SIZE];

    for (unsigned i = 0; i < size; i++){
        std::cin >> arr[i];
    }
    int* min = findMin(arr, size);
    int* max = findMax(arr, size);

    int temp = *min;
    
    *min = *max;
    *max = temp;

    for (unsigned i = 0; i < size; i++){
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}
