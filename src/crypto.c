#include "crypto.h"
#define KEY 0xAA

void xor_encrypt(char *text) {
    while (*text) {
        *text ^= KEY;
        text++;
    }
}