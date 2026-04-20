/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::rearm
 * Entry: 008dcddc
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::rearm(float, int) */

void dice::bf::ai::IPIArmamentKnown::rearm(float param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  piVar1 = *(int **)(*(int *)(param_2 + 4) + 0x20);
  iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,4);
  AIObjectArmament::rearm((float)dVar3,iVar2);
  return;
}


