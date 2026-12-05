#include <iostream>

const int MAX_SIZE = 1024;

int getLength(const char* str){
    int length = 0;

    while (*str != '\0'){
        length++;
        str++;
    }
    return length;
}

void copyString(const char* source, char* destination){
    while (*source != '\0'){
        *destination = *source;

        source++;
        destination++;
    }
    *destination = '\0';
}

void writeNumber(int number, char*& result){
    int divisor = 1;

    while (number / divisor >= 10){
        divisor *= 10;
    }

    while (divisor > 0){
        *result = number / divisor + '0';
        result++;

        number %= divisor;
        divisor /= 10;
    }
}

void compressString(const char* str, char* result){
    const char* temp = str;
    char* compressed = result;

    while (*temp != '\0'){
        char symbol = *temp;
        int count = 0;

        while (*temp == symbol){
            count++;
            temp++;
        }
        *compressed = symbol;
        compressed++;

        if (count > 1){
            writeNumber(count, compressed);
        }
    }
    *compressed = '\0';

    if (getLength(result) >= getLength(str)){
        copyString(str, result);
    }
}

int main(){
    char str[MAX_SIZE + 1];
    char result[MAX_SIZE + 1];

    std::cin.getline(str, MAX_SIZE + 1);

    compressString(str, result);

    std::cout << result << std::endl;
}
