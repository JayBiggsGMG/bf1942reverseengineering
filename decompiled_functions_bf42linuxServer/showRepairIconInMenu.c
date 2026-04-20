// Original: showRepairIconInMenu
// Cleaned: showRepairIconInMenu
// Address: 0x0832B640


/* dice::ref2::world::SupplyDepot::showRepairIconInMenu(dice::ref2::world::IPlayer*) */

undefined4 __thiscall
dice::ref2::world::SupplyDepot::showRepairIconInMenu(SupplyDepot *this,IPlayer *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  
  piVar1 = (int *)bf::getBFPlayer(param_1);
  if (*(char *)(*(int *)(this + 0x104) + 0x140) != '\0') {
    iVar6 = piVar1[0x1a];
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1);
    if (iVar6 == iVar2) {
      return 0;
    }
    if ((piVar1[0x1f] != *(int *)(this + 0x108)) && (*(int *)(this + 0x108) != 0)) {
      return 0;
    }
    pfVar3 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    piVar4 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))(piVar4);
    if (SQRT((pfVar5[2] - pfVar3[2]) * (pfVar5[2] - pfVar3[2]) +
             (*pfVar5 - *pfVar3) * (*pfVar5 - *pfVar3) +
             (pfVar5[1] - pfVar3[1]) * (pfVar5[1] - pfVar3[1])) <=
        *(float *)(*(int *)(this + 0x104) + 0x138)) {
      for (uVar7 = 0; uVar7 < (uint)(*(int *)(this + 0x138) - *(int *)(this + 0x134) >> 2);
          uVar7 = uVar7 + 1) {
        iVar6 = (**(code **)(*piVar1 + 0x3c))(piVar1);
        iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0x1c))(*(int **)(iVar6 + 0x4c));
        if (iVar6 == *(int *)(uVar7 * 4 + *(int *)(this + 0x140))) {
          return 1;
        }
      }
    }
  }
  return 0;
}

