#include "BossTank.hpp"
#include <allegro5/allegro_primitives.h>
#include <allegro5/color.h>
#include <cmath>
#include <random>
#include <string>
#include <vector>

#include "AudioHelper.hpp"
#include "Bullet.hpp"
#include "DirtyEffect.hpp"
#include "Enemy.hpp"
#include "ExplosionEffect.hpp"
#include "GameEngine.hpp"
#include "Group.hpp"
#include "IScene.hpp"
#include "LOG.hpp"
#include "PlayScene.hpp"
#include "Turret.hpp"
#include "IObject.hpp"
#include "Image.hpp"
#include "Label.hpp"
#include "Collider.hpp"
BossTank::BossTank(int x, int y) : Enemy("play/BossTank100.png", x, y, 40, 15, 1000, 1000000) {

}

void BossTank::Update(float deltatime)
{
        // Slow effect.
    static float total = 0;
    static float i = 10.0;
    total += deltatime/4;
   
    if (total >= i) {
        for (auto& iterator: getPlayScene()->TowerGroup->GetObjects()) {
            Turret* T_Up = dynamic_cast<Turret*>(iterator);
            if (!T_Up->Visible) continue;
            if (getPlayScene()->preview != nullptr) {
                continue;
            }
            AudioHelper::PlayAudio("explosion.wav");
            getPlayScene()->EffectGroup->AddNewObject(new ExplosionEffect(T_Up->Position.x, T_Up->Position.y));
            
            int x = T_Up->Position.x/PlayScene::BlockSize;
            int y = T_Up->Position.y/PlayScene::BlockSize;
            getPlayScene()->mapState[y][x] = PlayScene::TILE_FLOOR;
            T_Up->GetObjectIterator()->first = false;
            getPlayScene()->UIGroup->RemoveObject(T_Up->GetObjectIterator());
            delete T_Up;
            break;
        }
        i += 10.0;
    }
    
    
    printf("%f\n", total);
        SlowEffect(deltatime);
        // Pre-calculate the velocity.
        float remainSpeed = speed * deltatime;
        while (remainSpeed != 0) {
            if (path.empty()) {
                // Reach end point.
                Hit(hp);
                
                getPlayScene()->Hit();
                reachEndTime = 0;
                return;
            }
            Engine::Point target = path.back() * PlayScene::BlockSize + Engine::Point(PlayScene::BlockSize / 2, PlayScene::BlockSize / 2);
            Engine::Point vec = target - Position;
            // Add up the distances:
            // 1. to path.back()
            // 2. path.back() to border
            // 3. All intermediate block size
            // 4. to end point
            reachEndTime = (vec.Magnitude() + (path.size() - 1) * PlayScene::BlockSize - remainSpeed) / speed;
            Engine::Point normalized = vec.Normalize();
            if (remainSpeed - vec.Magnitude() > 0) {
                Position = target;
                path.pop_back();
                remainSpeed -= vec.Magnitude();
            }
            else {
                Velocity = normalized * remainSpeed / deltatime;
                remainSpeed = 0;
            }
        }
        Rotation = atan2(Velocity.y, Velocity.x);
        Sprite::Update(deltatime);
}
