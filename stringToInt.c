//Problem 8: String to Integer
#include <stdio.h>
#include <math.h>
#include <limits.h>

int myAtoi(char * s);

int main(){
    int value = 0;
    value = myAtoi("        +11245577259q");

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
    while(s[i] == ' '){
        i++;
        sLen--;
    }

    while(s[i] != '\0'){
        printf("Temp: %.0lf\tPow(10, sLen): %.0f\t(s[i]): %c\tNegative: %d\n", temp, pow(10, sLen),(s[i]), negative);
        if(s[i] == ' '){
            if(!changed){
                i++;
                sLen--;
                temp/=10;
                changed = 1;
            }else{
                return ((temp * negative) / 10) / pow(10, sLen);
            }
        }else if(s[i] == '-'){
            if(!changed){
                negative = -1;
                i++;
                sLen--;
                changed = 1;
            }else{
                return ((temp * negative) / 10) / pow(10, sLen);
            }
        }else if(s[i] == '+'){
            if(!changed){
                i++;
                sLen--;
                changed = 1;
            }else{
                return ((temp * negative) / 10) / pow(10, sLen);
            }
        }else if(s[i] > 65 || s[i] == '.'){
            return ((temp * negative) / 10) / pow(10, sLen);
        }else if(s[i] >= 48 || s[i] <= 57){
            temp += (s[i] - 48) * pow(10, sLen);
            i++;
            sLen--;
            changed = 1;
        }
    }


    if(temp/10 >= INT_MAX && negative == 1){
        return INT_MAX;
    }else if((temp/10 * negative) <= INT_MIN && negative == -1){
        return INT_MIN;
    }else{
        return (temp * negative) / 10;
    }
}