#include <Geode/Geode.hpp>
#include "../BongoCat.hpp"
#include <Geode/modify/PlayLayer.hpp>

using namespace geode::prelude;

class $modify(PlayLayer) {
	bool init(GJGameLevel * level, bool dontCreateObjects) {
		if (!PlayLayer::init(level, dontCreateObjects)) return false;

		auto shouldHide = Mod::get()->getSavedValue<bool>("hideLevel");

		if (shouldHide) {
			auto cat = OverlayManager::get()->getChildByType<BongoCat>(0);
			if (!cat) return true;

			cat->setVisible(false);
		}

		return true;
	}
};
