#ifndef BossTank_hpp
#define BossTank_hpp

#include <stdio.h>
#include "Enemy.hpp"

class BossTank : public Enemy {
public:
    BossTank(int x, int y);
    void Update(float deltatime) override;
};
#endif /* BossTank_hpp */
