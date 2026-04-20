/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::showHealIconInMenu
 * Entry: 0016098c
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::showHealIconInMenu(dice::ref2::world::IPlayer*) */

uint __thiscall
dice::ref2::world::SupplyDepot::showHealIconInMenu(SupplyDepot *this,IPlayer *param_1)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  double dVar8;
  
  piVar2 = (int *)bf::getBFPlayer(param_1);
  if (*(char *)(*(int *)(this + 0x10c) + 0x181) == '\0') {
    uVar7 = 0;
  }
  else {
    iVar4 = piVar2[0x1e];
    iVar3 = (**(code **)(*piVar2 + 0x3c))();
    if (iVar4 != iVar3) {
      pIVar1 = (ICompositeObject *)piVar2[0x1e];
      iVar4 = getRootParent((ICompositeObject *)this);
      iVar3 = getRootParent(pIVar1);
      if (iVar3 != iVar4) {
        return 0;
      }
    }
    if ((*(int *)(this + 0x110) == piVar2[0x23]) || (*(int *)(this + 0x110) == 0)) {
      pfVar5 = (float *)(**(code **)(*(int *)piVar2[0x1e] + 0x30))();
      pfVar6 = (float *)(**(code **)(*(int *)this + 0x30))(this);
      dVar8 = (double)_sqrt((double)((pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]) +
                                    (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                                    (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1])));
      if ((float)dVar8 <= *(float *)(*(int *)(this + 0x10c) + 0x178)) {
        uVar7 = ((uint)(byte)((0.0 < *(float *)(*(int *)(this + 0x10c) + 0x1cc)) << 2) << 0x1c) >>
                0x1e;
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7;
}


