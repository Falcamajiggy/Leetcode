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
    int temp = 0;
    int i = 0;
    int same;

    char blacklist[27] = "";

    while(s[i] != '\0'){
        same = cmp(s[i], s[i+1]);
        printf("%d", same);
        i++;
    }


    return temp;
}

int cmp(char a, char b){
    if(a == b){
        return 1;
    }else{
        return 0;
    }
}

void addChar(char *s, char c) {
    while (*s++);
    *(s - 1) = c;
    *s = '\0';
}

