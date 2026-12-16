#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int value;
    struct No *next;
} No;

int insert(No **head, int value) {
    if (head == NULL) return 0;

    No *novo = malloc(sizeof(*novo));
    if (novo == NULL) return 0;
    
    novo->value = value;
    novo->next = *head;
    *head = novo;

    return 1;
}
void print_list(const No *head) {
    const No *actual = head;
    while (actual != NULL) {
        printf("%d -> ", actual->value);
        actual = actual->next;
    }
    printf("NULL\n");
}
void free_list(No **head) {
    if (head == NULL) return;

    No *actual = *head;
    while (actual != NULL) {
        No *next = actual->next; // guarda antes de dar free!
        free(actual);
        actual = next;
    }
    *head = NULL;
}
const No *search_value(const No *head, int target){
    if (head == NULL) return NULL;

    No const *actual = head;
    while (actual != NULL) {
        if (actual->value == target) return actual;
        actual = actual->next;
    }
    return NULL;
}
size_t count_list(const No *head){
    if (head == NULL) return 0;

    No const *actual = head;
    size_t i = 0;
    while (actual != NULL) {
        i++;
        actual = actual->next;
    }
    return i;
}

int main(void){
    No *list = NULL;

    insert(&list, 10);
    insert(&list, 20);
    insert(&list, 30);

    print_list(list);
    
    No const *result = search_value(list, 20);
    size_t n = count_list(list);

    if (result == NULL){
        printf("Not Found!");
        return -1;
    }

    printf("Count: %zu, Value found: %d", n, result->value);
    free_list(&list);
    return 0;
}