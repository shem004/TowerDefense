#ifndef MachineGunTurret_hpp
#define MachineGunTurret_hpp

#include <stdio.h>
#include "Turret.hpp"

class MachineGunTurret : public Turret {
public:
    static const int Price;
    static const int Idx;
    MachineGunTurret(float x, float y);
    void CreateBullet() override;
};
#endif /* MachineGunTurret_hpp */
