#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <errno.h>

int main(void){
    long valor = 0;
    char *endptr = NULL;
    char *linha = "SENSOR_2: 142";
    char *p = linha;

    while (*p && *p != ':') p++;

    if (*p == ':') {
        p++;
    } else {
        printf("Invalid format, missing: ':'\n");
        return -1;
    }

    while (*p && isspace((unsigned char)*p)) p++;

    errno = 0;
    valor = strtol(p, &endptr, 10);

    if (endptr == p) {
        printf("No number found.\n");
        return -1;
    }
    if (errno == ERANGE) {
        printf("Number out of LONG size\n");
        return -1;
    }

    printf("Final value: %ld\n", valor);
}