#ifndef shovel_hpp
#define shovel_hpp

#include <stdio.h>
#include "Turret.hpp"

class Shovel : public Turret {
public:
    static const int Price;
    static const int Idx;
    Shovel(float x, float y);
    void CreateBullet() override;
};
#endif /* shovel_hpp */
