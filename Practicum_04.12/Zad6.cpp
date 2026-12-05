#include <iostream>

const int MAX_SIZE = 1024;
const int MAX_RESULT_SIZE = MAX_SIZE * MAX_SIZE;

int getLength(const char* str) {
    int length = 0;

    while (*str != '\0'){
        length++;
        str++;
    }
    return length;
}

const char* findSubstring(const char* text, const char* searched){
    if (*searched == '\0'){
        return text;
    }
    const char* temp = text;

    while (*temp != '\0'){
        const char* str1 = temp;
        const char* str2 = searched;

        while (*str1 != '\0' && *str2 != '\0' && *str1 == *str2) {
            str1++;
            str2++;
        }

        if (*str2 == '\0'){
            return temp;
        }
        temp++;
    }
    return nullptr;
}

void replaceAll(const char* text, const char* searched, const char* replacement, char* result){
    int searchedLength = getLength(searched);

    if (searchedLength == 0){
        while (*text != '\0'){
            *result = *text;
            result++;
            text++;
        }
        *result = '\0';
        return;
    }
    const char* found = findSubstring(text, searched);

    while (found != nullptr){
        while (text != found){
            *result = *text;
            result++;
            text++;
        }
        const char* temp = replacement;

        while (*temp != '\0'){
            *result = *temp;
            result++;
            temp++;
        }
        text += searchedLength;

        found = findSubstring(text, searched);
    }

    while (*text != '\0'){
        *result = *text;
        result++;
        text++;
    }
    *result = '\0';
}

int main(){
    char text[MAX_SIZE + 1];
    char searched[MAX_SIZE + 1];
    char replacement[MAX_SIZE + 1];
    char result[MAX_RESULT_SIZE + 1];

    std::cin.getline(text, MAX_SIZE + 1);
    std::cin.getline(searched, MAX_SIZE + 1);
    std::cin.getline(replacement, MAX_SIZE + 1);

    replaceAll(text, searched, replacement, result);

    std::cout << result << std::endl;
}
