#include <iostream>

const int MAX_SIZE = 1024;

char toLower(char symbol){
    if (symbol >= 'A' && symbol <= 'Z') {
        return symbol - 'A' + 'a';
    }
    return symbol;
}

void nextWord(const char*& str){
    while (*str != '\0' && *str != ' '){
        str++;
    }

    while (*str == ' ') {
        str++;
    }
}

bool equalWords(const char* str1, const char* str2){
    while (*str1 != '\0' && *str1 != ' ' && *str2 != '\0' && *str2 != ' '){
        if (toLower(*str1) != toLower(*str2)){
            return false;
        }
        str1++;
        str2++;
    }
    return (*str1 == ' ' || *str1 == '\0') && (*str2 == ' ' || *str2 == '\0');
}

int countWord(const char* str, const char* word){
    int count = 0;

    while (*str == ' '){
        str++;
    }

    while (*str != '\0'){
        if (equalWords(str, word)){
            count++;
        }
        nextWord(str);
    }
    return count;
}

const char* mostFrequentWord(const char* str){
    const char* temp = str;

    while (*temp == ' '){
        temp++;
    }
    const char* bestWord = temp;

    int maxCount = 0;

    while (*temp != '\0'){
        int count = countWord(str, temp);

        if (count > maxCount){
            maxCount = count;
            bestWord = temp;
        }
        nextWord(temp);
    }
    return bestWord;
}

int main(){
    char str[MAX_SIZE + 1];

    std::cin.getline(str, MAX_SIZE + 1);

    const char* result = mostFrequentWord(str);

    while (*result != '\0' && *result != ' '){
        std::cout << toLower(*result);
        result++;
    }
    std::cout << std::endl;
}
