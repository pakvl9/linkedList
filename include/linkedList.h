#pragma once

#include <stddef.h>

typedef struct Node{
    void** data;
    struct Node* next;
    struct Node* prev;
} Node;

typedef struct{
    Node* start;
    Node* end;
    size_t len;
} List;

List createList();

Node *createNode(List *list, void *elem);

void delNode(List *list, Node *node);

void delList(List *list);