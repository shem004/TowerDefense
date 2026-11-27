#ifndef Bullet_3_hpp
#define Bullet_3_hpp

#include <stdio.h>
#include "Bullet.hpp"

class Enemy;
class Turret;
namespace Engine {
    struct Point;
}  // namespace Engine

class Bullet_3 : public Bullet {
public:
    explicit Bullet_3(Engine::Point position, Engine::Point forwardDirection, float rotation, Turret* parent, double angle, int* totalbullet, int num);
    void OnExplode(Enemy* enemy) override;
    void Update(float deltaTime) override;
    Turret* Pivot;
    Bullet* array[4] = {nullptr};
    int id;
    int* Piv_BltCnt;
    double sudut;
    //~Bullet_3()override;
};
#endif /* Bullet_3_hpp */
