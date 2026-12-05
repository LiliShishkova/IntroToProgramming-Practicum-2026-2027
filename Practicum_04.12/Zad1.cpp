#include <iostream>

const int MAX_SIZE = 1024;

bool isLetter(char symbol){
    return (symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z');
}

char toLower(char symbol){
    if (symbol >= 'A' && symbol <= 'Z'){
        return symbol - 'A' + 'a';
    }
    return symbol;
}

bool isPalindrome(const char* string){
    const char* left = string;
    const char* right = string;

    while (*right != '\0'){
        right++;
    }
    
    if (left == right){
        return true;
    }
    right--;

    while (left < right){
        if (!isLetter(*left)){
            left++;
        }
        else if (!isLetter(*right)){
            right--;
        }
        else {
            if (toLower(*left) != toLower(*right)){
                return false;
            }
            left++;
            right--;
        }
    }
    return true;
}

int main(){
    char text[MAX_SIZE + 1];

    std::cin.getline(text, MAX_SIZE + 1);

    std::cout << std::boolalpha << isPalindrome(text) << std::endl;
}
