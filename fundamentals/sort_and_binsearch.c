#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>

#define MAX_NUMBERS 64

int numbers[MAX_NUMBERS];
size_t count = 0;

int cmp(const void *a, const void *b){
    int int_a = *(const int *)a;
    int int_b = *(const int *)b;

    if (int_a < int_b) return -1;
    if (int_a > int_b) return 1;

    return 0;
}

int binary_search(const int *arr, size_t size, int target){
    if (arr == NULL || size == 0) return -1;
    size_t low = 0;
    size_t high = size;
    size_t mid = 0;

    while (low < high){
        mid = low + (high - low) / 2;

        if (arr[mid] == target){
            return (int)mid;
        }else if (arr[mid] < target){
            low = mid + 1;
        }else if(arr[mid] > target){
            high = mid;
        }
    }
    return -1;
}

int main(void){
    int value = 0;

    FILE * f = fopen("numbers.txt", "r");

    if (f == NULL){
        perror("fopen");
        return 1;
    }

    while (count < MAX_NUMBERS && fscanf(f, "%d", &value) == 1){
        numbers[count] = value;
        count++;
    }
    fclose(f);

    qsort(numbers, count, sizeof(int), cmp);

    printf("The value found is in: %d\n", binary_search(numbers, count, 9999));
    return 0;
}