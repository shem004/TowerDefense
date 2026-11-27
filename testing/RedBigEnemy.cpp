
#include "RedBigEnemy.hpp"
#include "PlayScene.hpp"
#include "DiceEnemy.hpp"
#include "Enemy.hpp"
#include <string>



RedBigEnemy::RedBigEnemy(int x, int y) : Enemy("play/enemy-4.png", x, y, 35, 25, 12, 10) {
    
}
/*PlayScene* Enemy::getPlayScene() {
    return dynamic_cast<PlayScene*>(Engine::GameEngine::GetInstance().GetActiveScene());
}*/
/*void PlayScene::Initialize()
{
    AddNewObject(EnemyGroup = new Group());
}*/

void RedBigEnemy::OnExplode()
{
    //should use exact position as the boss
    Enemy* enemy;
    //EnemyGroup->AddNewObject(enemy = new DiceEnemy(this->Position.x, this->Position.y));
    getPlayScene()->EnemyGroup->AddNewObject(enemy = new DiceEnemy(Position.x, Position.y));
    enemy->UpdatePath(getPlayScene()->mapDistance);
}




