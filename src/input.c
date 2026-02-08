#include<stdio.h>
#include<string.h>
#include "input.h"

char *read_lines(char *buf, int size) {
    fgets(buf, size, stdin);
    buf[strcspn(buf, "\n")] = '\0';
    return buf;
}