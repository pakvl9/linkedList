#pragma once
#include <stdlib.h>
#include "../include/linkedList.h"

List createList() {
    List list;

    list.end = NULL;
    list.start = NULL;
    list.len = 0;
    
    return list;
}

Node *createNode(List *list, void *elem) {
    Node *node = malloc(sizeof(Node));
    node->data = malloc(sizeof(void *));
    node->data = elem;

    if (list->end == NULL) {
        list->end = node;
    } else {
        node->prev = list->end;
        list->end->next = node;
        list->end = node;
    }
    
    if (list->start == NULL) {
        list->start = node;
    }

    return node;
}


void delNode(List *list, Node *node) {
    if (list->end == node) {
        list->end = node->prev;
    } else if (list->start == node) {
        list->start = node->next;
    }

    node->prev->next = node->next;
    node->next->prev = node->prev;

    free(node->data);
    free(node);
}


void delList(List *list) {
    for (Node *i = list->end; i != NULL;) {
        Node *prev = i->prev;
        delNode(list, i);
        i = prev;
    }
}