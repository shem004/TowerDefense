#include "SpinnerTurret.hpp"
#include <allegro5/base.h>
#include <cmath>
#include <string>
#include "AudioHelper.hpp"
#include "WoodBullet.hpp"
#include "Bullet_3.hpp"
#include "Group.hpp"
#include "PlayScene.hpp"
#include "Point.hpp"

const int SpinnerTurret::Price = 60;
const int SpinnerTurret::Idx = 2;
SpinnerTurret::SpinnerTurret(float x, float y) :
    // TODO 3 (1/5): You can imitate the 2 files: 'PlugGunTurret.hpp', 'PlugGunTurret.cpp' to create a new turret.
    Turret("play/tower-base.png", "play/compass2.png", x, y, 300, Price, 1.5, Idx) {
    // Move center downward, since we the turret head is slightly biased upward
    Anchor.y += 8.0f / GetBitmapHeight();
}
void SpinnerTurret::CreateBullet() {
    Engine::Point diff = Engine::Point(cos(Rotation - ALLEGRO_PI / 2), sin(Rotation - ALLEGRO_PI / 2));
    float rotation = atan2(diff.y, diff.x);
    //Engine::Point normalized = diff.Normalize();
    double angle = ALLEGRO_PI/2;
    //buat dua normal vector
    printf("%d bullet cnt\n", Bltcnt);
    if (Bltcnt == 0) {
        for (int i = 0; i <= 3; i++) {
            angle = i* (ALLEGRO_PI/2);
            Bullet* fresh = new Bullet_3(Engine::Point((Position.x+300*cos(angle)), (Position.y+300*sin(angle))), diff, rotation, this, angle, &Bltcnt, i);
            arr[i] = fresh;
            if (arr[i]) {
                printf("bul %d exist\n", i);
            }
            getPlayScene()->BulletGroup->AddNewObject(fresh);
            Bltcnt+=1;
        }
    }
    
    
    //getPlayScene()->BulletGroup->AddNewObject(new Bullet_3(Position_2 + normalized * 36, diff, 0, this));
    // TODO 4 (2/2): Add a ShootEffect here. Remember you need to include the class.
    if(Bltcnt == 0)AudioHelper::PlayAudio("gun.wav");
}

void SpinnerTurret::Update(float deltatime){
    Sprite::Update(deltatime);
    PlayScene* scene = getPlayScene();
    imgBase.Position = Position;
    imgBase.Tint = Tint;
    if (!Enabled)
        return;
    CreateBullet();
}

SpinnerTurret::~SpinnerTurret()
{
    for (int i = 0; i < 4; i++) {
        if (this->arr[i] != nullptr) {
            //delete arr[i];
            getPlayScene()->BulletGroup->RemoveObject(arr[i]->GetObjectIterator());
            //delete arr[i];
            arr[i] = nullptr;
            
        }
    }
    Bltcnt = 0;
}
//kecepatan sudut
//rotasi = posisi sudut

//Bullet_3::Bullet_3(Engine::Point position, Engine::Point forwardDirection, float rotation, Turret* parent) :
  //  Bullet("play/sun.png", 150, 3, position, forwardDirection, rotation - ALLEGRO_PI / 2, parent,0)


//Bullet::Bullet(std::string img, float speed, float damage, Engine::Point position, Engine::Point forwardDirection, float rotation, Turret* parent, float //Bullet_start) :
    //Sprite(img, position.x, position.y), speed(speed), damage(damage), parent(parent), Bullet_start(Bullet_start) {
    //Velocity = forwardDirection.Normalize() * speed;
    //Rotation = rotation;
    //CollisionRadius = 4;
//}
