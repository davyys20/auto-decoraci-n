#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>
#include "ui/DecoratorPopup.hpp"

using namespace geode::prelude;

$execute {
    listenForKeybindSettingPresses("open-menu-keybind", [](Keybind const& keybind, bool down, bool repeat, double timestamp) {
        if (!down || repeat) return;
        if (auto* editor = LevelEditorLayer::get()) {
            if (auto* ui = editor->m_editorUI) {
                // Evita abrir duplicados si ya hay un popup del decorador activo
                if (!CCDirector::sharedDirector()->getRunningScene()->getChildByID("auto-decorator-popup")) {
                    DecoratorPopup::create(ui)->show();
                }
            }
        }
    });
}
