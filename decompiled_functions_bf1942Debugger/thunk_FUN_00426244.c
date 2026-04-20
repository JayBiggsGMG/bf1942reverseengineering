/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00426244
 * Entry: 0040560a
 * Naming: address-based
 */


void thunk_FUN_00426244(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar4 = thunk_FUN_004261a6(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar1);
  *(undefined4 *)(iVar1 + 4) = uVar4;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = (int *)piVar2[1];
  if (*(char *)(piVar2[1] + 0x29) == '\0') {
    do {
      piVar5 = piVar3;
      piVar3 = (int *)*piVar5;
    } while (*(char *)((int)piVar3 + 0x29) == '\0');
    *piVar2 = (int)piVar5;
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 4);
    do {
      iVar6 = iVar1;
      iVar1 = *(int *)(iVar6 + 8);
    } while (*(char *)(iVar1 + 0x29) == '\0');
    *(int *)(*(int *)(in_ECX + 4) + 8) = iVar6;
  }
  else {
    *piVar2 = (int)piVar2;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  }
  return;
}


