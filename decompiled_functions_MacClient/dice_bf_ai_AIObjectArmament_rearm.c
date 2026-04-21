/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::rearm
 * Entry: 006582f4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::rearm(float, int) */

void dice::bf::ai::AIObjectArmament::rearm(float param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_r5;
  uint uVar3;
  double dVar4;
  
  dVar4 = (double)param_1;
  iVar2 = (**(code **)(**(int **)(param_2 + 4) + 0x28))(dVar4);
  if (in_r5 == iVar2) {
    iVar2 = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0xc); uVar3 = uVar3 + 1) {
      piVar1 = *(int **)(*(int *)(param_2 + 8) + iVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x80))(dVar4);
      }
      iVar2 = iVar2 + 4;
    }
  }
  return;
}


