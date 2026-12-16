#include <stdlib.h>
#include <stdio.h>
#include <stddef.h>

#define CAPACITY 16
#define NEW_CAPACITY 32

int main(void){
    int *ptr_malloc = (int *)malloc(CAPACITY * sizeof(int));
    if (ptr_malloc == NULL) return -1;

    for (size_t i = 0; i < CAPACITY; i++) {
        ptr_malloc[i] = (int)(i * 5);
    }

    // REALLOC
    int *temp = (int *)realloc(ptr_malloc, NEW_CAPACITY * sizeof(int));
    if (temp != NULL) ptr_malloc = temp;
    else{
        free(ptr_malloc);
        return -1;
    }

    for (size_t i = CAPACITY; i < NEW_CAPACITY; i++) {
        ptr_malloc[i] = (int)(i * 5);
    }
    for (size_t i = 0; i < NEW_CAPACITY; i++) {
        printf("[%zu] -> %d\n", i, ptr_malloc[i]);
    }

    free(ptr_malloc);
    ptr_malloc = NULL;

    return 0;
}