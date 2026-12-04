#include <stdlib.h>
struct Node {
    int val;
    struct Node *next;
};

typedef struct {
    struct Node *head;
} MyLinkedList;

struct Node* createNode(int val) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->val = val;
    newNode->next = NULL;

    return newNode;
}
MyLinkedList* myLinkedListCreate() {
    MyLinkedList *obj =
        (MyLinkedList*)malloc(sizeof(MyLinkedList));

    obj->head = NULL;
    return obj;
}

int myLinkedListGet(MyLinkedList* obj, int index) {
    struct Node *temp = obj->head;

    int i = 0;
    while (temp != NULL) {
        if (i == index)
            return temp->val;

        temp = temp->next;
        i++;
    }

    return -1;
}

void myLinkedListAddAtHead(MyLinkedList* obj, int val) {
    struct Node *newNode = createNode(val);

    newNode->next = obj->head;
    obj->head = newNode;
}

void myLinkedListAddAtTail(MyLinkedList* obj, int val) {
    struct Node *newNode = createNode(val);
    if (obj->head == NULL) {
        obj->head = newNode;
        return;
    }

    struct Node *temp = obj->head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

void myLinkedListAddAtIndex(MyLinkedList* obj,
                            int index, int val) {
    if (index < 0)
        return;

    if (index == 0) {
        myLinkedListAddAtHead(obj, val);
        return;
    }

    struct Node *temp = obj->head;
    int i = 0;

    while (temp != NULL && i < index - 1) {
        temp = temp->next;
        i++;
    }

    if (temp == NULL)
        return;

    struct Node *newNode = createNode(val);

    newNode->next = temp->next;
    temp->next = newNode;
}
void myLinkedListDeleteAtIndex(MyLinkedList* obj,
                               int index) {
    if (index < 0 || obj->head == NULL)
        return;

    struct Node *temp = obj->head;

    if (index == 0) {
        obj->head = temp->next;
        free(temp);
        return;
    }

    int i = 0;

    while (temp->next != NULL && i < index - 1) {
        temp = temp->next;
        i++;
    }

    if (temp->next == NULL)
        return;

    struct Node *deleteNode = temp->next;

    temp->next = deleteNode->next;

    free(deleteNode);
}
void myLinkedListFree(MyLinkedList* obj) {
    struct Node *temp = obj->head;

    while (temp != NULL) {
        struct Node *nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }

    free(obj);
}
