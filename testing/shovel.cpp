#include "shovel.hpp"
#include <allegro5/base.h>
#include <cmath>
#include <string>
#include "AudioHelper.hpp"
//#include "WoodBullet.hpp"
//#include "Bullet_2.hpp"
#include "Group.hpp"
#include "PlayScene.hpp"
#include "Point.hpp"

const int Shovel::Price = 0;
const int Shovel::Idx = 3;
Shovel::Shovel(float x, float y) :
    // TODO 3 (1/5): You can imitate the 2 files: 'PlugGunTurret.hpp', 'PlugGunTurret.cpp' to create a new turret.
    Turret("play/spade.png", "play/spade.png", x, y, 0, Price, 1.5, Idx) {
    // Move center downward, since we the turret head is slightly biased upward
    //Anchor.y += 8.0f / GetBitmapHeight();
}
void Shovel::CreateBullet(){}
