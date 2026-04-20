/*
 * Program: BF1942_r.exe
 * Function: FUN_0063d29c
 * Entry: 0063d29c
 * Naming: address-based
 */


void FUN_0063d29c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar4 = FUN_0063d2f9(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar1);
  *(undefined4 *)(iVar1 + 4) = uVar4;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = (int *)piVar2[1];
  if (*(char *)(piVar2[1] + 0xa9) == '\0') {
    do {
      piVar5 = piVar3;
      piVar3 = (int *)*piVar5;
    } while (*(char *)((int)piVar3 + 0xa9) == '\0');
    *piVar2 = (int)piVar5;
    iVar1 = *(int *)(in_ECX + 4);
    uVar4 = FUN_00631c95();
    *(undefined4 *)(iVar1 + 8) = uVar4;
  }
  else {
    *piVar2 = (int)piVar2;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  }
  return;
}


