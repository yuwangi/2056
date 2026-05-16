#include <stdio.h>
#include <string.h>
#include "hid_core.h"

typedef struct {
    const char *name;
    unsigned char code;
} key_mapping_t;

static const key_mapping_t key_map[] = {
    // Function Keys
    {"F1", HID_KEY_F1}, {"F2", HID_KEY_F2}, {"F3", HID_KEY_F3}, {"F4", HID_KEY_F4},
    {"F5", HID_KEY_F5}, {"F6", HID_KEY_F6}, {"F7", HID_KEY_F7}, {"F8", HID_KEY_F8},
    {"F9", HID_KEY_F9}, {"F10", HID_KEY_F10}, {"F11", HID_KEY_F11}, {"F12", HID_KEY_F12}
};

static const size_t num_keys = sizeof(key_map) / sizeof(key_map[0]);

void init_hid() {
    printf("HID Core Initialized.\n");
}

int simulate_keypress(const char *key_code) {
    // In a real embedded system, this would write to a USB endpoint register.
    // In Docker/Simulation, we print the hex codes.
    
    unsigned char hid_code = 0;
    int found = 0;
    
    for (size_t i = 0; i < num_keys; ++i) {
        if (strcmp(key_code, key_map[i].name) == 0) {
            hid_code = key_map[i].code;
            found = 1;
            break;
        }
    }
    
    if (!found) {
        return -1; // Unknown key
    }
    
    printf("[HID SIMULATION] Key: %s | HID Code: 0x%02X | Action: PRESS -> RELEASE\n", key_code, hid_code);
    
    // Simulate raw report structure: [Modifier, Reserved, Key1, Key2, Key3, Key4, Key5, Key6]
    printf("[HID DATA] 00 00 %02X 00 00 00 00 00\n", hid_code);
    printf("[HID DATA] 00 00 00 00 00 00 00 00\n");
    return 0;
}
