/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getTotalAmmo
 * Entry: 000eac04
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getTotalAmmo() */

longlong __thiscall dice::ref2::world::FireArms::getTotalAmmo(FireArms *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  
  lVar5 = 0;
  if ((*(int *)(*(int *)(this + 0x4c) + 0x2ac) == -1) ||
     (puVar2 = (undefined4 *)mags(this), *(int *)*puVar2 == -1)) {
    lVar5 = -1;
  }
  else {
    iVar7 = 0;
    for (uVar6 = 0; iVar4 = mags(this), uVar6 < *(uint *)(iVar4 + 4); uVar6 = uVar6 + 1) {
      piVar3 = (int *)mags(this);
      puVar1 = (uint *)(*piVar3 + iVar7);
      iVar7 = iVar7 + 4;
      lVar5 = lVar5 + (ulonglong)*puVar1;
    }
  }
  return lVar5;
}


