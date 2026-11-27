
#ifndef RedBigEnemy_hpp
#define RedBigEnemy_hpp

//namespace Engine;
#include <stdio.h>
#include "Enemy.hpp"
#include "DiceEnemy.hpp"
#include "PlayScene.hpp"
#include "Group.hpp"
#include "IControl.hpp"
#include "IObject.hpp"
#include "IScene.hpp"
#include "Point.hpp"
//using namespace Engine;


class RedBigEnemy : public Enemy {
public:
    RedBigEnemy(int x, int y);
    void OnExplode() override;
   //Engine::Group* EnemyGroup;
    //find the function
};
#endif /* RedBigEnemy_hpp */
