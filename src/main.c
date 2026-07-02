#include "../include/linkedList.h"
#include <stdio.h>

int main() {
    List list = createList();

    int a = 52;
    int b = 67;
    int c = 5;

    Node *node1 = createNode(&list, (void *)&a);
    Node *node2 = createNode(&list, (void *)&b);
    Node *node3 = createNode(&list, (void *)&c);

    printf("%d\n", *(int *)node1->data);
    printf("%d\n", *(int *)node1->next->data);
    printf("%d\n", *(int *)node1->next->next->data);

    delList(&list);

    return 0;
}