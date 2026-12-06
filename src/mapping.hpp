#pragma once

#include <cstdint>

namespace kbm2ds4 {

struct Stick {
    int8_t x = 0;
    int8_t y = 0;
};

struct ControllerState {
    Stick left;
    Stick right;
    uint32_t buttons = 0;
};

struct KeyboardInput {
    bool w = false;
    bool a = false;
    bool s = false;
    bool d = false;
};

enum Button : uint32_t {
    CROSS    = 1u << 0,
    CIRCLE   = 1u << 1,
    SQUARE   = 1u << 2,
    TRIANGLE = 1u << 3,
    L1       = 1u << 4,
    R1       = 1u << 5
};

ControllerState mapKeyboard(const KeyboardInput& input);
ControllerState mapMouseDelta(int dx, int dy, int sensitivity = 2);

}
