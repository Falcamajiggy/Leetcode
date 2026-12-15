//Problem 8: String to Integer
#include <stdio.h>
#include <math.h>

int myAtoi(char * s);

int main(){
    int value = 0;
    value = myAtoi("4193 helo");

    printf("%d", value);

    return 0;
}

int myAtoi(char * s){
    double temp = 0;
    int negative = 1;
    double sLen = 0;
    int changed = 0;

    int j = 0;
    while(s[j] != '\0'){
        sLen++;
        j++;
    }

    int i = 0;
    while(s[i] != '\0'){
        printf("Temp: %d\t\tPow(10, sLen): %.1f\t\t(s[i]): %c\n", temp, pow(10, sLen),(s[i]));
        if(s[i] == ' '){
            i++;
            sLen--;
        }else if(s[i] == '-'){
            if(!changed){
                negative = -1;
                i++;
                sLen--;
            }else{
                return ((temp * negative) / 10) / pow(10, sLen);
            }
        }else if(s[i] > 65){
            return ((temp * negative) / 10) / pow(10, sLen);
        }else{
            temp += (s[i] - 48) * pow(10, sLen);
            i++;
            sLen--;
            changed = 1;
        }
    }


    return (temp * negative) / 10;
}