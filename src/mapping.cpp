#include "mapping.hpp"

#include <algorithm>
#include <cstdint>

namespace kbm2ds4 {

ControllerState mapKeyboard(const KeyboardInput& input) {
    ControllerState state{};

    constexpr int8_t speed = 100;
    constexpr int8_t diagonalSpeed = 70;

    if (input.w && !input.s) state.left.y = speed;
    if (input.s && !input.w) state.left.y = -speed;
    if (input.a && !input.d) state.left.x = -speed;
    if (input.d && !input.a) state.left.x = speed;

    if ((input.w || input.s) && (input.a || input.d)) {
        if (state.left.x != 0)
            state.left.x = state.left.x > 0 ? diagonalSpeed : -diagonalSpeed;

        if (state.left.y != 0)
            state.left.y = state.left.y > 0 ? diagonalSpeed : -diagonalSpeed;
    }

    return state;
}

ControllerState mapMouseDelta(int dx, int dy, int sensitivity) {
    ControllerState state{};

    sensitivity = std::clamp(sensitivity, 1, 10);

    int64_t x = static_cast<int64_t>(dx) * sensitivity;
    int64_t y = -static_cast<int64_t>(dy) * sensitivity;

    state.right.x = static_cast<int8_t>(std::clamp<int64_t>(x, -100, 100));
    state.right.y = static_cast<int8_t>(std::clamp<int64_t>(y, -100, 100));

    return state;
}

}
