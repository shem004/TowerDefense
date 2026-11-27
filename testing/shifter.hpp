#ifndef shifter_hpp
#define shifter_hpp

#include <stdio.h>
#include "Turret.hpp"
class Shifter : public Turret {
public:
    static const int Price;
    static const int Idx;
    Shifter(float x, float y);
    void CreateBullet() override;
};
#endif /* shifter_hpp */
