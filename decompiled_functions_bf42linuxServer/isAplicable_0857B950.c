// Original: isAplicable
// Cleaned: isAplicable
// Address: 0x0857B950


/* dice::bf::ai::BBMedicAssist::isAplicable(dice::bf::ai::Information*) */

undefined4 __thiscall
dice::bf::ai::BBMedicAssist::isAplicable(BBMedicAssist *this,Information *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  piVar4 = (int *)0x0;
  if (param_1 != (Information *)0xffffffdc) {
    piVar4 = *(int **)(param_1 + 0x34);
  }
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar4 + 0x20))(piVar4);
    iVar5 = *piVar4;
    iVar3 = piVar4[1];
    for (uVar6 = 0; uVar6 < (uint)(iVar3 - iVar5 >> 2); uVar6 = uVar6 + 1) {
      iVar1 = *(int *)(iVar5 + uVar6 * 4);
      if (iVar1 != 0) {
        cVar2 = WeaponTemplate::getHealing(*(WeaponTemplate **)(iVar1 + 0xc));
        if (cVar2 != '\0') {
          return 1;
        }
        iVar5 = *piVar4;
        iVar3 = piVar4[1];
      }
    }
  }
  return 0;
}

