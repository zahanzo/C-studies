#include <stdio.h>
#include <stddef.h>

#define RING_BUFFER_CAPACITY 16

typedef struct{
    int buff[RING_BUFFER_CAPACITY];
    size_t head;
    size_t tail;
    size_t count;
}rb_t;

void rb_init(rb_t *rb){
    if (rb == NULL) return;
    rb->head = 0;
    rb->tail = 0;
    rb->count = 0;
}
void rb_push(rb_t *rb, int value){
    if (rb == NULL) return;

    if (rb->count == RING_BUFFER_CAPACITY){
        rb->tail = (rb->tail + 1) & (RING_BUFFER_CAPACITY - 1);
    }else{
        rb->count++;
    }

    rb->buff[rb->head] = value;
    rb->head = (rb->head + 1) & (RING_BUFFER_CAPACITY - 1);
}
int rb_pop(rb_t *rb, int *out_value){
    if (rb == NULL || rb->count == 0 || out_value == NULL) return -1;

    *out_value = rb->buff[rb->tail];
    rb->tail = (rb->tail + 1) & (RING_BUFFER_CAPACITY - 1);
    rb->count--;
    return 0;
}
int rb_is_empty(const rb_t *rb){
    if (rb == NULL) return 1;
    if (rb->count == 0) return 1;
    else return 0;
}
int rb_is_full(const rb_t *rb){
    if (rb == NULL) return 0;
    if (rb->count == RING_BUFFER_CAPACITY ) return 1;
    else return 0;
}
int rb_clean(rb_t *rb){
    int popped = 0;
    while (!rb_is_empty(rb)){
        rb_pop(rb, &popped);
    }
    return 0;
}

int main(void){
    rb_t ring_buffer;

    rb_init(&ring_buffer);
    int ring_buffer_count = 0;
    for (int i = 0; i < 20; i++){
        ring_buffer_count++;
        rb_push(&ring_buffer, i*5);
        if (ring_buffer_count >= RING_BUFFER_CAPACITY){
            ring_buffer_count = 0;
        }
        printf("%d - %d - %d - %d\n", i*5, (int)ring_buffer.head, (int)ring_buffer.tail, (int)ring_buffer.count);
    }

    int popped = 0;
    for (int i = 0; i < 5; i++){
        popped = i*5;
        rb_pop(&ring_buffer, &popped);
        printf("\n\n\n%d - %d", popped, (int)ring_buffer.tail);
    }

    printf("\n\n\nRing Buffer final:");
    for (int i = 0; i < RING_BUFFER_CAPACITY; i++){
        printf("%d - %d - %d - %d - %d\n", i, ring_buffer.buff[i], (int)ring_buffer.head, (int)ring_buffer.tail, (int)ring_buffer.count);
    }

    rb_clean(&ring_buffer);

    if (rb_pop(&ring_buffer, &popped) == -1){
        printf("O -1 do pop funcionou.");
    }
    return 0;
}