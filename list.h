#ifndef LIST_H
#define LIST_H
typedef struct Node { int value; struct Node *next; } Node;
Node *push_front(Node *head, int v);
Node *reverse(Node *head);
int length(const Node *head);
void free_list(Node *head);
#endif
