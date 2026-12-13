#include <iostream>

int countDigits(int number){
    int count = 0;

    do{
        count++;
        number /= 10;
    } while (number != 0);
    return count;
}

void fillString(int number, char* result, int length){
    if (!result){
        return;
    }

    char* temp = result + length;

    *temp = '\0';

    do{
        temp--;
        int digit = number % 10;

        if (digit < 0){
            digit = -digit;
        }
        *temp = digit + '0';

        number /= 10;
    }while (number != 0);

    if (temp != result){
        *result = '-';
    }
}

char* numberToString(int number){
    int length = countDigits(number);

    if (number < 0){
        length++;
    }
    char* result = new char[length + 1];

    fillString(number, result, length);

    return result;
}

int main(){
    int number;
    std::cin >> number;

    char* result = numberToString(number);

    std::cout << result << std::endl;

    delete[] result;
}
