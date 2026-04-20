/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::showRepairIconInMenu
 * Entry: 001607fc
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::showRepairIconInMenu(dice::ref2::world::IPlayer*) */

undefined8 __thiscall
dice::ref2::world::SupplyDepot::showRepairIconInMenu(SupplyDepot *this,IPlayer *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  
  piVar1 = (int *)bf::getBFPlayer(param_1);
  if (((*(char *)(*(int *)(this + 0x10c) + 0x180) != '\0') &&
      (iVar8 = piVar1[0x1e], iVar2 = (**(code **)(*piVar1 + 0x3c))(), iVar8 != iVar2)) &&
     ((*(int *)(this + 0x110) == piVar1[0x23] || (*(int *)(this + 0x110) == 0)))) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(piVar1);
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x30))();
    pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    dVar9 = (double)_sqrt((double)((pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
                                  (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
                                  (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1])));
    if ((float)dVar9 <= *(float *)(*(int *)(this + 0x10c) + 0x178)) {
      iVar8 = 0;
      for (uVar7 = 0; uVar7 < *(uint *)(this + 0x140); uVar7 = uVar7 + 1) {
        iVar2 = *(int *)(this + 0x148);
        iVar6 = (**(code **)(*piVar1 + 0x3c))(piVar1);
        iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0x1c))();
        if (iVar6 == *(int *)(iVar2 + iVar8)) {
          return 1;
        }
        iVar8 = iVar8 + 4;
      }
    }
  }
  return 0;
}


