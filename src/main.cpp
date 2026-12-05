#include <Geode/Geode.hpp>
#include <Geode/modify/PlayLayer.hpp>
#include <Geode/modify/GJBaseGameLayer.hpp>

using namespace geode::prelude;

class $modify(MyPlayLayer, PlayLayer) {
    void togglePracticeMode(bool practice) {
        PlayLayer::togglePracticeMode(practice);
        if (practice && m_level) {
            this->startMusic();
        }
    }
};

class $modify(MyGameLayer, GJBaseGameLayer) {
    void toggleFlipped(bool p0, bool p1) {
        if (Mod::get()->getSettingValue<bool>("disable-mirror")) {
            return;
        }
        GJBaseGameLayer::toggleFlipped(p0, p1);
    }
};
