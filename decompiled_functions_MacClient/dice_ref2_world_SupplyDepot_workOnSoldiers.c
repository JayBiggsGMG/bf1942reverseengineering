/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::workOnSoldiers
 * Entry: 00160010
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::workOnSoldiers() */

void __thiscall dice::ref2::world::SupplyDepot::workOnSoldiers(SupplyDepot *this)

{
  int iVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  double dVar9;
  
  iVar3 = (**(code **)(*playerManager + 0x2c))();
  iVar1 = *(int *)(iVar3 + 8);
  do {
    if (iVar1 == iVar3 + 4) {
      return;
    }
    iVar4 = bf::getBFPlayer(*(IPlayer **)(iVar1 + 8));
    if (*(char *)(iVar4 + 0x89) != '\0') {
      pIVar2 = *(ICompositeObject **)(iVar4 + 0x78);
      if (pIVar2 != (ICompositeObject *)0x0) {
        if (*(int *)(pIVar2 + 0x50) != 0) {
          iVar5 = getRootParent((ICompositeObject *)this);
          iVar6 = getRootParent(pIVar2);
          if (iVar6 != iVar5) goto LAB_00160168;
        }
        if ((*(int *)(this + 0x110) == *(int *)(iVar4 + 0x8c)) || (*(int *)(this + 0x110) == 0)) {
          pfVar7 = (float *)(**(code **)(*(int *)pIVar2 + 0x30))(pIVar2);
          pfVar8 = (float *)(**(code **)(*(int *)this + 0x30))(this);
          dVar9 = (double)_sqrt((double)((pfVar7[2] - pfVar8[2]) * (pfVar7[2] - pfVar8[2]) +
                                        (*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8) +
                                        (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1])));
          if ((float)dVar9 <= *(float *)(*(int *)(this + 0x10c) + 0x178)) {
            if (this[0x159] != (SupplyDepot)0x0) {
              reloadAmmo(this,(IPlayerObject *)pIVar2);
            }
            if (this[0x15a] != (SupplyDepot)0x0) {
              healSoldier(this,(IPlayerObject *)pIVar2);
            }
          }
        }
      }
    }
LAB_00160168:
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


