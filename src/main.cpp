#include <Geode/Geode.hpp>
#include <Geode/modify/MenuGameLayer.hpp>

using namespace geode::prelude;

class $modify(MenuGameLayer) {
    void resetPlayer() {
        MenuGameLayer::resetPlayer();

        auto p = m_playerObject;
        if (!p || std::rand() % 100 >= 90) return; // 90 = шанс в %

        // выключаем все режимы, чтобы остался куб
        p->toggleFlyMode(false, false);
        p->toggleRollMode(false, false);
        p->toggleBirdMode(false, false);
        p->toggleDartMode(false, false);
        p->toggleRobotMode(false, false);
        p->toggleSpiderMode(false, false);
        p->toggleSwingMode(false, false);

        p->updatePlayerFrame(50);
    }
};
