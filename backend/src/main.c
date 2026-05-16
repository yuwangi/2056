#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "hid_core.h"

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <key_code>\n", argv[0]);
        printf("Example: %s F1\n", argv[0]);
        return 1;
    }

    const char *key_code = argv[1];

    init_hid();
    
    printf("Simulating key press: %s\n", key_code);
    if (simulate_keypress(key_code) != 0) {
        fprintf(stderr, "Error: Unknown key code '%s'\n", key_code);
        return 1;
    }

    return 0;
}

