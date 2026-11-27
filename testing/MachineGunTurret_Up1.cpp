#include "MachineGunTurret_Up1.hpp"
#include <allegro5/base.h>
#include <cmath>
#include <string>
#include "AudioHelper.hpp"
#include "WoodBullet.hpp"
#include "Bullet_2.hpp"
#include "Group.hpp"
#include "PlayScene.hpp"
#include "Point.hpp"

const int MachineGunTurret_Up1::Price = 0;
MachineGunTurret_Up1::MachineGunTurret_Up1(float x, float y) :
    // TODO 3 (1/5): You can imitate the 2 files: 'PlugGunTurret.hpp', 'PlugGunTurret.cpp' to create a new turret.
    Turret("play/tower-base.png", "play/turret-2.png", x, y, 240, Price, 1.5, -1) {
    // Move center downward, since we the turret head is slightly biased upward
    Anchor.y += 8.0f / GetBitmapHeight();
}
void MachineGunTurret_Up1::CreateBullet() {
    Engine::Point diff = Engine::Point(cos(Rotation - ALLEGRO_PI / 2), sin(Rotation - ALLEGRO_PI / 2));
    float rotation = atan2(diff.y, diff.x);
    Engine::Point Position_1(Position.x-10, Position.y);
    Engine::Point Position_2(Position.x+10, Position.y);
    Engine::Point normalized = diff.Normalize()*2;
    //Engine::Point normalized_2 = diff.Normalize()/2;

    //buat dua normal vector
    getPlayScene()->BulletGroup->AddNewObject(new Bullet_2(Position_1 + normalized * 36, diff, rotation, this));
    getPlayScene()->BulletGroup->AddNewObject(new Bullet_2(Position_2 + normalized * 36, diff, rotation, this));
    // TODO 4 (2/2): Add a ShootEffect here. Remember you need to include the class.
    AudioHelper::PlayAudio("gun.wav");
}
