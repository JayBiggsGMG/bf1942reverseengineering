/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentReal::rearm
 * Entry: 008dd040
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentReal::rearm(float, int) */

void dice::bf::ai::IPIArmamentReal::rearm(float param_1,int param_2)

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


