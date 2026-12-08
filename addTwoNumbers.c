//Problem 2 - Medium
#include <stdio.h>
#include <stdlib.h>

/**
 * Definition for singly-linked list.
 */
struct ListNode {
    int val;
    struct ListNode *next;
};

void push(struct ListNode * head, int val);
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2);

int main(){
    struct ListNode * ll3 = &(struct ListNode){3, NULL};
    struct ListNode * ll2 = &(struct ListNode){4, ll3};
    struct ListNode * ll1 = &(struct ListNode){2, ll2};

    struct ListNode * rl3 = &(struct ListNode){4, NULL};
    struct ListNode * rl2 = &(struct ListNode){6, rl3};
    struct ListNode * rl1 = &(struct ListNode){5, rl2};

    struct ListNode * outPut;
    outPut = addTwoNumbers(ll1, rl1);

    struct ListNode * temp = outPut;
    while(temp != NULL){
        printf("%d,", temp->val);
        temp = temp->next;
    }

    return 0;
}

void push(struct ListNode * head, int val){
    struct ListNode * newNode;
    newNode = (struct ListNode *)malloc(sizeof(struct ListNode));

    newNode->val = val;
    newNode->next = NULL;

    struct ListNode * temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newNode;
}

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int l1Temp = 0;
    int l2Temp = 0;
    int i = 1;

    while(l1 != NULL){
        l1Temp += (l1->val * i);
        l1 = l1->next;
        i *= 10;
    }
    i = 1;
    while(l2 != NULL){
        l2Temp += (l2->val * i);
        l2 = l2->next;
        i *= 10;
    }

    int outTemp = l1Temp + l2Temp;
    int onesCol = outTemp % 10;
    outTemp /= 10;

    struct ListNode * out = (struct ListNode *)malloc(sizeof(struct ListNode));
    out->val = onesCol;
    out->next = NULL;

    while(outTemp > 0){
        int temp = outTemp % 10;
        push(out, temp);
        outTemp /= 10;
    }

    return out;
}