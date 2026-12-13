#include <iostream>

const int MAX_SIZE = 1024;

int getLen(const char* str){
    if (!str){
        return 0;
    }
    int length = 0;

    while (*str != '\0'){
        length++;
        str++;
    }
    return length;
}

void fillStr(const char* str, char target, char replacement, char* result){
    if (!str || !result){
        return;
    }

    while (*str != '\0'){
        if (*str == target){
            *result = replacement;
        }
        else{
            *result = *str;
        }
        str++;
        result++;
    }
    *result = '\0';
}

char* replaceSymb(const char* str, char target, char replacement) {
    if (!str){
        return nullptr;
    }

    int length = getLen(str);
    char* result = new char[length + 1];

    fillStr(str, target, replacement, result);

    return result;
}

int main(){
    char str[MAX_SIZE + 1];
    char target;
    char replacement;

    std::cin.getline(str, MAX_SIZE + 1);
    std::cin >> target >> replacement;

    char* result = replaceSymb(str, target, replacement);

    if (!result){
        return 0;
    }

    std::cout << result << std::endl;

    delete[] result;
}
