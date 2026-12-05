#include <iostream>

const int MAX_SIZE = 1024;

bool contains(const char* text, const char* substring){
    if (*substring == '\0'){
        return true;
    }
    const char* temp = text;

    while (*temp != '\0'){
        const char* str1 = temp;
        const char* str2 = substring;

        while (*str1 != '\0' && *str2 != '\0' && *str1 == *str2){
            str1++;
            str2++;
        }
        
        if (*str2 == '\0'){
            return true;
        }
        temp++;
    }
    return false;
}

int main(){
    char text[MAX_SIZE + 1];
    char substring[MAX_SIZE + 1];

    std::cin.getline(text, MAX_SIZE + 1);
    std::cin.getline(substring, MAX_SIZE + 1);

    std::cout << std::boolalpha << contains(text, substring) << std::endl;
}
