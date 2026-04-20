// Original: showHealIconInMenu
// Cleaned: showHealIconInMenu
// Address: 0x0832B770


/* dice::ref2::world::SupplyDepot::showHealIconInMenu(dice::ref2::world::IPlayer*) */

bool __thiscall
dice::ref2::world::SupplyDepot::showHealIconInMenu(SupplyDepot *this,IPlayer *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  
  piVar1 = (int *)bf::getBFPlayer(param_1);
  if (*(char *)(*(int *)(this + 0x104) + 0x141) != '\0') {
    iVar3 = piVar1[0x1a];
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1);
    if (iVar3 != iVar2) {
      iVar3 = getRootParent((ICompositeObject *)piVar1[0x1a]);
      iVar2 = getRootParent((ICompositeObject *)this);
      if (iVar3 != iVar2) {
        return false;
      }
    }
    if ((piVar1[0x1f] != *(int *)(this + 0x108)) && (*(int *)(this + 0x108) != 0)) {
      return false;
    }
    pfVar4 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    pfVar5 = (float *)(**(code **)(*(int *)piVar1[0x1a] + 0x38))((int *)piVar1[0x1a]);
    if (SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
             (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) +
             (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1])) <=
        *(float *)(*(int *)(this + 0x104) + 0x138)) {
      return 0.0 < *(float *)(*(int *)(this + 0x104) + 0x18c);
    }
  }
  return false;
}

