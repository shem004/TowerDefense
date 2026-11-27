#ifndef SpinnerTurret_hpp
#define SpinnerTurret_hpp

#include <stdio.h>
#include "Turret.hpp"

class SpinnerTurret : public Turret {
public:
    static const int Price;
    static const int Idx;
    int Bltcnt = 0;
    SpinnerTurret(float x, float y);
    void CreateBullet() override;
    void Update(float deltaTime) override;
    ~SpinnerTurret() override;
};
#endif /* SpinnerTurret_hpp */
