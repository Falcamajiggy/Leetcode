//Problem 3 - Medium
//Given an string s find the longest substring without repeating characters
#include <stdio.h>

int lengthOfLongestSubstring(char * s);
int cmp(char a, char b);

int main(){
    char * a = "abcabcbb";

    int aLen = lengthOfLongestSubstring(a);
    printf("\n%d", aLen);
    return 0;
}

int lengthOfLongestSubstring(char * s){
    int len = 0;
    int i = 0;
    int same = 0;

    while(s[i] != '\0'){
        // if(s[i+1] == s[i]){
        //     i++;
        // }else{
        //     len++;
        //     i++;
        // }
        same = cmp(s[i], s[i+1]);
        if(same){
            len += same;
        }else{
            len = 0;
        }
        i++;
        printf("\nLoop Count: %d\tlen value: %d", i, len);
    }

    return len;
}

int cmp(char a, char b){
    if(a == b){
        return 0;
    }else{
        return 1;
    }
}