// Original: createProjectile
// Cleaned: createProjectile
// Address: 0x08292E20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::createProjectile(dice::ref2::world::IObjectTemplate const*) */

Projectile * __thiscall
dice::ref2::world::FireArms::createProjectile(FireArms *this,IObjectTemplate *param_1)

{
  float fVar1;
  IObjectTemplate *pIVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  Projectile *this_00;
  ushort uVar9;
  longdouble lVar10;
  double dVar11;
  IObjectTemplate *local_170;
  int local_16c;
  
  iVar6 = (**(code **)(**(int **)(this + 0x194) + 0xc))(*(int **)(this + 0x194));
  if (iVar6 == CID_PlayerControlObjectTemplate) {
    return (Projectile *)0x0;
  }
  local_170 = param_1;
  pIVar2 = *(IObjectTemplate **)(this + 0x19c);
  iVar6 = *(int *)(this + 0x4c);
  if (pIVar2 == (IObjectTemplate *)0x0) goto LAB_08292fc4;
  uVar5 = (*(int *)(iVar6 + 0x214) - *(int *)(iVar6 + 0x210) >> 2) * -0x55555555;
  uVar3 = *(uint *)(this + 0x214);
  if ((uVar5 < uVar3) || (local_170 = pIVar2, 1 < uVar3)) {
    local_16c = uVar3 - 1;
  }
  else {
    if (uVar5 == 0) {
      if (*(char *)(iVar6 + 0x254) == '\0') {
        lVar10 = (longdouble)
                 Random::getContinuousRandom
                           ((Random *)&Rand,*(undefined4 *)(iVar6 + 0x248),
                            *(undefined4 *)(iVar6 + 0x24c),*(undefined4 *)(iVar6 + 0x250));
      }
      else {
        fVar1 = *(float *)(iVar6 + 0x250);
        iVar7 = *(int *)(iVar6 + 0x248);
        fVar4 = *(float *)(iVar6 + 0x24c);
        if (iVar7 == 1) {
          iVar7 = Random::getRaw((Random *)&Rand);
          lVar10 = (longdouble)(int)((iVar7 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
                   ((longdouble)fVar1 - (longdouble)fVar4) + (longdouble)fVar4;
        }
        else if (iVar7 < 2) {
          lVar10 = (longdouble)fVar4;
          if (iVar7 != 0) {
LAB_0829327f:
            lVar10 = (longdouble)0;
          }
        }
        else if (iVar7 == 2) {
          iVar7 = Random::getRaw((Random *)&Rand);
          dVar11 = log((double)((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10));
          lVar10 = (longdouble)(float)dVar11 * (longdouble)-fVar4;
        }
        else {
          if (iVar7 != 3) goto LAB_0829327f;
          lVar10 = (longdouble)Random::getNormal((Random *)&Rand);
          lVar10 = lVar10 * (longdouble)fVar1 + (longdouble)fVar4;
        }
        iVar7 = Random::getRaw((Random *)&Rand);
        lVar10 = (longdouble)(float)lVar10;
        if ((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
          lVar10 = -lVar10;
        }
      }
    }
    else {
      if (*(char *)(iVar6 + 0x254) == '\0') {
        lVar10 = (longdouble)
                 Random::getContinuousRandom
                           ((Random *)&Rand,*(undefined4 *)(iVar6 + 0x248),
                            *(undefined4 *)(iVar6 + 0x24c),*(undefined4 *)(iVar6 + 0x250));
      }
      else {
        fVar1 = *(float *)(iVar6 + 0x250);
        iVar7 = *(int *)(iVar6 + 0x248);
        fVar4 = *(float *)(iVar6 + 0x24c);
        if (iVar7 == 1) {
          iVar7 = Random::getRaw((Random *)&Rand);
          lVar10 = (longdouble)(int)((iVar7 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10 *
                   ((longdouble)fVar1 - (longdouble)fVar4) + (longdouble)fVar4;
        }
        else if (iVar7 < 2) {
          lVar10 = (longdouble)fVar4;
          if (iVar7 != 0) {
LAB_08292f06:
            lVar10 = (longdouble)0;
          }
        }
        else if (iVar7 == 2) {
          iVar7 = Random::getRaw((Random *)&Rand);
          dVar11 = log((double)((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10));
          lVar10 = (longdouble)(float)dVar11 * (longdouble)-fVar4;
        }
        else {
          if (iVar7 != 3) goto LAB_08292f06;
          lVar10 = (longdouble)Random::getNormal((Random *)&Rand);
          lVar10 = lVar10 * (longdouble)fVar1 + (longdouble)fVar4;
        }
        iVar7 = Random::getRaw((Random *)&Rand);
        lVar10 = (longdouble)(float)lVar10;
        if ((float)(int)((iVar7 >> 7 | 1U) + 1) * _DAT_08678f10 <= (float)_DAT_08672750) {
          lVar10 = -lVar10;
        }
      }
      lVar10 = (longdouble)
               (uint)((*(int *)(iVar6 + 0x214) - *(int *)(iVar6 + 0x210) >> 2) * -0x55555555) *
               lVar10;
    }
    local_16c = (int)(longlong)ROUND(lVar10);
  }
  *(int *)(this + 0x214) = local_16c;
LAB_08292fc4:
  piVar8 = (int *)mags(this);
  this_00 = (Projectile *)0x0;
  if (piVar8[1] - *piVar8 >> 2 != 0) {
    piVar8 = (int *)(**(code **)(*(int *)local_170 + 0x54))(local_170);
    iVar7 = *(int *)(*piVar8 + -0xc);
    if (iVar7 == 0) {
      this_00 = (Projectile *)(**(code **)(*(int *)local_170 + 0x2c))(local_170);
      if (this_00 != (Projectile *)0x0) {
        if ((local_170 != *(IObjectTemplate **)(this + 0x19c)) &&
           (_DAT_0867d424 < *(float *)(iVar6 + 0x2e8))) {
          (**(code **)(*(int *)this_00 + 0x2c))(this_00,2,0x802,iVar6);
        }
        (**(code **)(*(int *)this_00 + 0x14))(this_00);
        Projectile::activate(this_00);
      }
    }
    else {
      iVar7 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar7,iVar7);
      if (iVar7 == 0) {
        this_00 = (Projectile *)0x0;
      }
      else {
        iVar7 = *(int *)(this + 0x1e8);
        *(int *)(this + 0x1ec) = iVar7;
        *(int *)(this + 0x1e8) = iVar7 + 1;
        this_00 = *(Projectile **)(iVar7 * 4 + *(int *)(this + 0x1d8));
        if (*(int *)(this + 0x1e4) <= iVar7 + 1) {
          *(undefined4 *)(this + 0x1e8) = 0;
        }
        if (local_170 != *(IObjectTemplate **)(this + 0x19c)) {
          fVar1 = *(float *)(iVar6 + 0x2e8);
          uVar9 = (ushort)(fVar1 < _DAT_0867d424) << 8 |
                  (ushort)(NAN(fVar1) || NAN(_DAT_0867d424)) << 10 |
                  (ushort)(fVar1 == _DAT_0867d424) << 0xe;
          if ((char)(uVar9 >> 8) == '\0') {
            (**(code **)(*(int *)this_00 + 0x2c))(this_00,2,0x802,uVar9);
          }
        }
        Projectile::resetProjectile();
        Projectile::activate(this_00);
      }
    }
  }
  return this_00;
}

