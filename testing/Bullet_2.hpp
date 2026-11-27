#ifndef Bullet_2_hpp
#define Bullet_2_hpp

#include <stdio.h>
#include "Bullet.hpp"

class Enemy;
class Turret;
namespace Engine {
    struct Point;
}  // namespace Engine

class Bullet_2 : public Bullet {
public:
    explicit Bullet_2(Engine::Point position, Engine::Point forwardDirection, float rotation, Turret* parent);
    void OnExplode(Enemy* enemy) override;
    void Update(float deltaTime) override;
};
#endif /* Bullet_2_hpp */
