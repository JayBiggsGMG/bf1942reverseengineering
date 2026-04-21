// Original: setTime
// Cleaned: setTime
// Address: 0x085F0500


/* dice::bf::ai::IPIArmamentKnown::setTime(float) */

void dice::bf::ai::IPIArmamentKnown::setTime(float param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)((int)param_1 + 0x14) != '\0') {
    updateWeaponsInternal((IPIArmamentKnown *)param_1);
  }
  iVar2 = *(int *)((int)param_1 + 8);
  for (uVar3 = 0; uVar3 < (uint)(*(int *)((int)param_1 + 0xc) - iVar2 >> 2); uVar3 = uVar3 + 1) {
    piVar1 = *(int **)(uVar3 * 4 + *(int *)((int)param_1 + 8));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(piVar1);
      iVar2 = *(int *)((int)param_1 + 8);
    }
  }
  return;
}

