//Problem 3 - Medium
//Given an string s find the longest substring without repeating characters
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int lengthOfLongestSubstring(char * s);
int cmp(char a, char b);
void addChar(char * s, char c);

int main(){
    char * a = "pwwkew";

    int aLen = lengthOfLongestSubstring(a);
    printf("\n%d", aLen);
    return 0;
}

int lengthOfLongestSubstring(char * s){
    int len = 0;
    int i = 0;
    int same = 0;
    int temp = 0;

    char blacklist[27] = "";

    while(s[i] != '\0'){
        printf("\nLoop Count: %d\tlen value: %d\tTemp value: %d\ts[i]: %c", i, len, temp, s[i]);

        if(strchr(blacklist, s[i]) != NULL){
            same = cmp(s[i], s[i+1]);
            if(same == 1){
                len += same;
            }else if(same == 0){
                len = 0;
                // strcpy(blacklist, "")
                // blacklist[0] =
                printf("Hello");
            }
        }

        addChar(blacklist, s[i]);
        i++;
        if(temp < len){
            temp = len;
        }
        printf("\nBlacklist: %s", blacklist);
    }

    return temp;
}

int cmp(char a, char b){
    if(a == b){
        return 0;
    }else{
        return 1;
    }
}

void addChar(char *s, char c) {
    while (*s++);
    *(s - 1) = c;
    *s = '\0';
}

