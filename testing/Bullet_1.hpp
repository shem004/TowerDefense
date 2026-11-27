#ifndef Bullet_1_hpp
#define Bullet_1_hpp

#include <stdio.h>
#include "Bullet.hpp"

class Enemy;
class Turret;
namespace Engine {
    struct Point;
}  // namespace Engine

class Bullet_1 : public Bullet {
public:
    explicit Bullet_1(Engine::Point position, Engine::Point forwardDirection, float rotation, Turret* parent);
    void OnExplode(Enemy* enemy) override;
    void Update(float deltaTime) override;
};
#endif /* Bullet_1_hpp */
