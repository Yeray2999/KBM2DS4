#include "../src/mapping.hpp"

#include <cassert>

int main() {
    using namespace kbm2ds4;

    auto state = mapKeyboard(true, false, false, false);
    assert(state.left.y == 100);

    state = mapKeyboard(false, true, false, false);
    assert(state.left.x == -100);

    state = mapKeyboard(false, false, true, false);
    assert(state.left.y == -100);

    state = mapKeyboard(false, false, false, true);
    assert(state.left.x == 100);

    return 0;
}
