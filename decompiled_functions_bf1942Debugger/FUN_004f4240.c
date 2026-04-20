/*
 * Program: BF1942_r.exe
 * Function: FUN_004f4240
 * Entry: 004f4240
 * Naming: address-based
 */


void FUN_004f4240(undefined2 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 7U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 8U >> 3)) {
    FUN_004f3cc5(1);
  }
  uVar5 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar2 = uVar5 >> 3;
  if (*(uint *)(in_ECX + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  }
  iVar4 = uVar2 * 4;
  if (*(int *)(iVar4 + *(int *)(in_ECX + 4)) == 0) {
    uVar3 = thunk_FUN_00494e6c(0x10);
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 4)) = uVar3;
  }
  puVar1 = (undefined2 *)(*(int *)(*(int *)(in_ECX + 4) + iVar4) + (uVar5 & 7) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}


