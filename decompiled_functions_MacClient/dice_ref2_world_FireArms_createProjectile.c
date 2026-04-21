/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::createProjectile
 * Entry: 000ea080
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::createProjectile(dice::ref2::world::IObjectTemplate const*) */

Projectile * __thiscall
dice::ref2::world::FireArms::createProjectile(FireArms *this,IObjectTemplate *param_1)

{
  float fVar1;
  IObjectTemplate *pIVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  Projectile *this_00;
  int iVar11;
  double dVar12;
  double dVar13;
  
  puVar7 = (undefined *)(**(code **)(**(int **)(this + 0x19c) + 0xc))();
  if (puVar7 == &DAT_0000c4c2) {
    this_00 = (Projectile *)0x0;
  }
  else {
    pIVar2 = *(IObjectTemplate **)(this + 0x1a4);
    iVar3 = *(int *)(this + 0x4c);
    if (pIVar2 != (IObjectTemplate *)0x0) {
      uVar4 = *(uint *)(iVar3 + 0x28c);
      uVar5 = *(uint *)(this + 0x21c);
      if (uVar4 < uVar5) {
        *(uint *)(this + 0x21c) = uVar5 - 1;
      }
      else {
        param_1 = pIVar2;
        if (uVar5 < 2) {
          if (uVar4 == 0) {
            if (*(char *)(iVar3 + 0x2cc) == '\0') {
              dVar12 = (double)Random::getContinuousRandom
                                         ((Random *)(double)*(float *)(iVar3 + 0x2c4),
                                          (double)*(float *)(iVar3 + 0x2c8),&Rand,
                                          *(undefined4 *)(iVar3 + 0x2c0));
            }
            else {
              dVar12 = (double)Random::getUniform((Random *)&Rand);
              if (dVar12 <= 0.5) {
                fVar1 = -1.0;
              }
              else {
                fVar1 = 1.0;
              }
              dVar13 = (double)fVar1;
              dVar12 = (double)Random::getContinuousRandom
                                         ((Random *)(double)*(float *)(iVar3 + 0x2c4),
                                          (double)*(float *)(iVar3 + 0x2c8),&Rand,
                                          *(undefined4 *)(iVar3 + 0x2c0));
              dVar12 = (double)(float)(dVar12 * dVar13);
            }
            uVar8 = FUN_007a4420(dVar12);
            *(undefined4 *)(this + 0x21c) = uVar8;
          }
          else {
            if (*(char *)(iVar3 + 0x2cc) == '\0') {
              dVar12 = (double)Random::getContinuousRandom
                                         ((Random *)(double)*(float *)(iVar3 + 0x2c4),
                                          (double)*(float *)(iVar3 + 0x2c8),&Rand,
                                          *(undefined4 *)(iVar3 + 0x2c0));
            }
            else {
              dVar12 = (double)Random::getUniform((Random *)&Rand);
              if (dVar12 <= 0.5) {
                fVar1 = -1.0;
              }
              else {
                fVar1 = 1.0;
              }
              dVar13 = (double)fVar1;
              dVar12 = (double)Random::getContinuousRandom
                                         ((Random *)(double)*(float *)(iVar3 + 0x2c4),
                                          (double)*(float *)(iVar3 + 0x2c8),&Rand,
                                          *(undefined4 *)(iVar3 + 0x2c0));
              dVar12 = (double)(float)(dVar12 * dVar13);
            }
            uVar8 = FUN_007a4420((double)(float)(dVar12 * (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar4) - 4503599627370496.0)));
            *(undefined4 *)(this + 0x21c) = uVar8;
          }
        }
        else {
          *(uint *)(this + 0x21c) = uVar5 - 1;
        }
      }
    }
    iVar9 = mags(this);
    if (*(int *)(iVar9 + 4) == 0) {
      this_00 = (Projectile *)0x0;
    }
    else {
      pbVar10 = (byte *)(**(code **)(*(int *)param_1 + 0x54))(param_1);
      if (((ulonglong)*pbVar10 << 0x20) >> 0x27 == 0) {
        uVar6 = (ulonglong)*pbVar10 & 0x7f;
      }
      else {
        uVar6 = (ulonglong)*(uint *)(pbVar10 + 4);
      }
      if (uVar6 == 0) {
        this_00 = (Projectile *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        if (this_00 != (Projectile *)0x0) {
          if ((param_1 != *(IObjectTemplate **)(this + 0x1a4)) &&
             (150.0 < *(float *)(iVar3 + 0x390))) {
            (**(code **)(*(int *)this_00 + 0x24))(this_00,2,0x802);
          }
          (**(code **)(*(int *)this_00 + 0xc))(this_00);
          Projectile::activate(this_00);
        }
      }
      else {
        iVar9 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
        if (iVar9 == 0) {
          this_00 = (Projectile *)0x0;
        }
        else {
          *(undefined4 *)(this + 500) = *(undefined4 *)(this + 0x1f0);
          iVar9 = *(int *)(this + 0x1f0);
          iVar11 = iVar9 + 1;
          *(int *)(this + 0x1f0) = iVar11;
          this_00 = *(Projectile **)(*(int *)(this + 0x1e0) + iVar9 * 4);
          if (*(int *)(this + 0x1ec) <= iVar11) {
            *(undefined4 *)(this + 0x1f0) = 0;
          }
          if ((param_1 != *(IObjectTemplate **)(this + 0x1a4)) &&
             (150.0 < *(float *)(iVar3 + 0x390))) {
            (**(code **)(*(int *)this_00 + 0x24))(this_00,2,0x802);
          }
          Projectile::resetProjectile(this_00);
          Projectile::activate(this_00);
        }
      }
    }
  }
  return this_00;
}


