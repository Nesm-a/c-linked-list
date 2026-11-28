#include <assert.h>
#include <stdio.h>
#include "list.h"

int main(void) {
    Node *h = NULL;
    for (int i = 1; i <= 4; i++) h = push_front(h, i);   /* 4 3 2 1 */
    assert(length(h) == 4 && h->value == 4);
    h = reverse(h);                                       /* 1 2 3 4 */
    assert(h->value == 1 && h->next->next->next->value == 4);
    free_list(h);
    assert(length(NULL) == 0);
    puts("ok");
    return 0;
}
