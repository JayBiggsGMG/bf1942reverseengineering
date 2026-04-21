// Original: workOnSoldiers
// Cleaned: workOnSoldiers
// Address: 0x0832AE30


/* dice::ref2::world::SupplyDepot::workOnSoldiers() */

void __thiscall dice::ref2::world::SupplyDepot::workOnSoldiers(SupplyDepot *this)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  
  piVar2 = (int *)(**(code **)(*playerManager + 0x2c))(playerManager);
  piVar3 = *(int **)*piVar2;
  if (piVar3 != (int *)*piVar2) {
    do {
      iVar4 = bf::getBFPlayer((IPlayer *)piVar3[2]);
      if ((*(char *)(iVar4 + 0x79) != '\0') &&
         (pIVar1 = *(ICompositeObject **)(iVar4 + 0x68), pIVar1 != (ICompositeObject *)0x0)) {
        if (*(int *)(pIVar1 + 0x50) != 0) {
          iVar5 = getRootParent(pIVar1);
          iVar6 = getRootParent((ICompositeObject *)this);
          if (iVar5 != iVar6) goto LAB_0832aea1;
        }
        if ((*(int *)(iVar4 + 0x7c) == *(int *)(this + 0x108)) || (*(int *)(this + 0x108) == 0)) {
          pfVar7 = (float *)(**(code **)(*(int *)this + 0x38))(this);
          pfVar8 = (float *)(**(code **)(*(int *)pIVar1 + 0x38))(pIVar1);
          if (SQRT((pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                   (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7) +
                   (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1])) <=
              *(float *)(*(int *)(this + 0x104) + 0x138)) {
            if (this[0x151] != (SupplyDepot)0x0) {
              reloadAmmo(this,(IPlayerObject *)pIVar1);
            }
            if (this[0x152] != (SupplyDepot)0x0) {
              healSoldier(this,(IPlayerObject *)pIVar1);
            }
          }
        }
      }
LAB_0832aea1:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*piVar2);
  }
  return;
}

