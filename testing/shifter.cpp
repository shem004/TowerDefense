#include "shifter.hpp"
#include <allegro5/base.h>
#include <cmath>
#include <string>
#include "AudioHelper.hpp"
//#include "WoodBullet.hpp"
//#include "Bullet_2.hpp"
#include "Group.hpp"
#include "PlayScene.hpp"
#include "Point.hpp"

const int Shifter::Price = 0;
const int Shifter::Idx = 4;
Shifter::Shifter(float x, float y) :
    // TODO 3 (1/5): You can imitate the 2 files: 'PlugGunTurret.hpp', 'PlugGunTurret.cpp' to create a new turret.
    Turret("play/four-arrows.png", "play/four-arrows.png", x, y, 0, Price, 1.5, Idx) {
    // Move center downward, since we the turret head is slightly biased upward
    //Anchor.y += 8.0f / GetBitmapHeight();
}
void Shifter::CreateBullet(){}
