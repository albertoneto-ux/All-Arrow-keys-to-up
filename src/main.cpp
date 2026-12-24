#include <Geode/Geode.hpp>
#include <Geode/utils/Keyboard.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    // Listen to all keyboard input events and remap the requested keys.
    // leak() keeps the listener active for the lifetime of the mod.
    KeyboardInputEvent().listen([](KeyboardInputData& data) {
        switch (data.key) {
            case KEY_Left:
            case KEY_Down:
            case KEY_Right:
                data.key = KEY_Up;
                break;
            default:
                break;
        }
        return ListenerResult::Propagate;
    }).leak();
}
