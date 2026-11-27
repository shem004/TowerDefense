#include "Bullet_3.hpp"
#include <allegro5/base.h>
#include <random>
#include <string>

#include "DirtyEffect.hpp"
#include "Enemy.hpp"
#include "Group.hpp"
#include "PlayScene.hpp"
#include "Point.hpp"
#include "Collider.hpp"
#include "Turret.hpp"
#include "AudioHelper.hpp"
using namespace Engine;

//class Turret;

Bullet_3::Bullet_3(Engine::Point position, Engine::Point forwardDirection, float rotation, Turret* parent, double angle, int* totalbullet, int num) :
    Bullet("play/sun.png", 150, 3, position, forwardDirection, rotation - ALLEGRO_PI / 2, parent,0) {
       // Bullet("play/bullet-2.png", 1000, 2, position, forwardDirection, rotation - ALLEGRO_PI / 2, parent);
        sudut = angle;
        Pivot = parent;
        Piv_BltCnt = totalbullet;
        id = num;
        for (int i = 0; i < 4; i++) {
            array[i] = Pivot->arr[i];//i or id
        }
        
}

void Bullet_3::OnExplode(Enemy* enemy) {
    std::random_device dev;
    std::mt19937 rng(dev());
    std::uniform_int_distribution<std::mt19937::result_type> dist(2, 5);
    //getPlayScene()->GroundEffectGroup->AddNewObject(new DirtyEffect("play/dirty-2.png", dist(rng), enemy->Position.x, enemy->Position.y));
}
//Mau edit
void Bullet_3::Update(float deltaTime) {
   // Sprite::Update(deltaTime);
    //sbrp cepat sudut ganti
    //Velocity(cos(sudut)/deltaTime, sin(sudut)/deltaTime);
    
    Position.x = 300*sin(sudut)+Pivot->Position.x;
    Position.y = 300*cos(sudut)+Pivot->Position.y;
    sudut += 0.01;
    PlayScene* scene = getPlayScene();
    // Can be improved by Spatial Hash, Quad Tree, ...
    // However simply loop through all enemies is enough for this program.
    for (auto& it : scene->EnemyGroup->GetObjects()) {
        Enemy* enemy = dynamic_cast<Enemy*>(it);
        if (!enemy->Visible)
            continue;
        if (Engine::Collider::IsCircleOverlap(Position, CollisionRadius, enemy->Position, enemy->CollisionRadius)) {
            OnExplode(enemy);
            AudioHelper::PlayAudio("missile.wav");
            enemy->Hit(damage);
            enemy->Slow(0.7, 8.0);
            getPlayScene()->BulletGroup->RemoveObject(objectIterator);
            *Piv_BltCnt -= 1;
            printf("bull id %d\n", id);
            Pivot->arr[id] = nullptr;
            //array[id] = nullptr;//this problem
            //need to have the bullet id to delete
            return;
        }
    }
}

/*Bullet_3::~Bullet_3()
{
    getPlayScene()->BulletGroup->RemoveObject(GetObjectIterator());
    //delete this;
    
}*/
