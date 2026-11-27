#ifndef MachineGunTurret_Up1_hpp
#define MachineGunTurret_Up1_hpp

#include <stdio.h>
#include "Turret.hpp"

class MachineGunTurret_Up1 : public Turret {
public:
    static const int Price;
    MachineGunTurret_Up1(float x, float y);
    void CreateBullet() override;
};
#endif /* MachineGunTurret_Up1_hpp */
