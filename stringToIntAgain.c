//Problem 8: String to Integer
#include <stdio.h>
#include <math.h>

int myAtoi(char * s);

int main(){
    int value = 0;
    value = myAtoi("   4193 helo");

    printf("%d", value);

    return 0;
}

int myAtoi(char * s){
    double temp = 0;

    int i = 0;
    int j = 0;
    int sLen = 0;
    while(s[j] != '\0'){
        sLen++;
        j++;
    }
    while(s[i] == ' '){
        i++;
        sLen--;
    }

    return temp;
}