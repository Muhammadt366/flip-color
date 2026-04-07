#include <Geode/Geode.hpp>

using namespace geode::prelude;

class $modify(MyCCSprite, CCSprite) {
    void setColor(cocos2d::ccColor3B const& color) {
        if (!Mod::get()->getSettingValue<bool>("enabled")) {
            return CCSprite::setColor(color);
        }
        // Convert to grayscale
        float gray = 0.299f * color.r + 0.587f * color.g + 0.114f * color.b;
        cocos2d::ccColor3B newColor = {(GLubyte)gray, (GLubyte)gray, (GLubyte)gray};
        CCSprite::setColor(newColor);
    }
};

GEODE_API bool GEODE_CALL geode_load(Mod* mod) {
    return true;
}

GEODE_API void GEODE_CALL geode_unload() {
}