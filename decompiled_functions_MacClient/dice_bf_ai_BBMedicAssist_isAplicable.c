/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMedicAssist::isAplicable
 * Entry: 006cf1e4
 * Naming: semantic
 */


/* dice::bf::ai::BBMedicAssist::isAplicable(dice::bf::ai::Information*) */

undefined8 __thiscall
dice::bf::ai::BBMedicAssist::isAplicable(BBMedicAssist *this,Information *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == (Information *)0xffffffdc) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x34);
  }
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))();
    iVar4 = 0;
    for (uVar3 = 0; uVar3 < (uint)piVar1[1]; uVar3 = uVar3 + 1) {
      if ((*(int *)(*piVar1 + iVar4) != 0) &&
         (cVar2 = WeaponTemplate::getHealing(*(WeaponTemplate **)(*(int *)(*piVar1 + iVar4) + 0xc)),
         cVar2 != '\0')) {
        return 1;
      }
      iVar4 = iVar4 + 4;
    }
  }
  return 0;
}


