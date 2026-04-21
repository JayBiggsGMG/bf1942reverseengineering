/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::setTime
 * Entry: 0066982c
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::setTime(float) */

void dice::bf::ai::IPIArmamentKnown::setTime(float param_1)

{
  IPIArmamentKnown *in_r3;
  uint uVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  if (in_r3[0x14] != (IPIArmamentKnown)0x0) {
    dVar3 = (double)updateWeaponsInternal(in_r3);
  }
  iVar2 = 0;
  for (uVar1 = 0; uVar1 < *(uint *)(in_r3 + 0xc); uVar1 = uVar1 + 1) {
    if (*(int **)(*(int *)(in_r3 + 8) + iVar2) != (int *)0x0) {
      dVar3 = (double)(**(code **)(**(int **)(*(int *)(in_r3 + 8) + iVar2) + 0x24))(dVar3);
    }
    iVar2 = iVar2 + 4;
  }
  return;
}


