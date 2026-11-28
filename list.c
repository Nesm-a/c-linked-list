#include <stdlib.h>
#include "list.h"

Node *push_front(Node *head, int v) {
    Node *n = malloc(sizeof *n);
    if (!n) return head;
    n->value = v;
    n->next = head;
    return n;
}

Node *reverse(Node *head) {
    Node *prev = NULL;
    while (head) {
        Node *next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

int length(const Node *head) {
    int n = 0;
    for (; head; head = head->next) n++;
    return n;
}

void free_list(Node *head) {
    while (head) { Node *n = head->next; free(head); head = n; }
}
