#include <iostream>

const int MAX_SIZE = 1024;

bool isDigit(char symbol){
    return symbol >= '0' && symbol <= '9';
}

int countNonDigs(const char* str){
    if (!str){
        return 0;
    }

    int count = 0;

    while (*str != '\0'){
        if (!isDigit(*str)){
            count++;
        }
        str++;
    }
    return count;
}

void fillString(const char* str, char* result){
    if (!str || !result){
        return;
    }

    while (*str != '\0'){
        if (!isDigit(*str)){
            *result = *str;
            result++;
        }
        str++;
    }
    *result = '\0';
}

char* removeDigits(const char* str){
    if (!str){
        return nullptr;
    }

    int length = countNonDigs(str);
    char* result = new char[length + 1];

    fillString(str, result);

    return result;
}

int main(){
    char str[MAX_SIZE + 1];

    std::cin.getline(str, MAX_SIZE + 1);

    char* result = removeDigits(str);

    if (!result){
        return 0;
    }

    std::cout << result << std::endl;

    delete[] result;
}
