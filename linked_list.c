#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;           // This holds our number
    struct Node * next;  // This points to next node
    struct Node * prev;  // This points to next node
};

void printList(struct Node * head) {
    struct Node * current = head;

    printf("Linked List: \n");

    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }

    printf("\n");
}

struct Node * addAtBeginning(struct Node * head, int data) {
    struct Node * newNode = malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = head;
    return newNode;
}

int main() {
    struct Node * first = malloc(sizeof(struct Node));
    struct Node * second = malloc(sizeof(struct Node));
    struct Node * third = malloc(sizeof(struct Node));

    first->data = 1;
    second->data = 2;
    third->data = 3;

    first->next = second;
    second->next = third;
    third->next = NULL;

    printList(first);

    first = addAtBeginning(first, 4);
    first = addAtBeginning(first, 5);
    first = addAtBeginning(first, 6);

    printList(first);

    free(first);
    free(second);
    free(third);

    return 0;


}