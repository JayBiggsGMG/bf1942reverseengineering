/*
 * Program: BF1942_r.exe
 * Function: FUN_00732346
 * Entry: 00732346
 * Naming: address-based
 */


void FUN_00732346(undefined1 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 0xfU) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 0x10U >> 4)) {
    FUN_007316f0(1);
  }
  uVar4 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar1 = uVar4 >> 4;
  if (*(uint *)(in_ECX + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(in_ECX + 8);
  }
  iVar3 = uVar1 * 4;
  if (*(int *)(iVar3 + *(int *)(in_ECX + 4)) == 0) {
    uVar2 = thunk_FUN_00494e6c(0x10);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 4)) = uVar2;
  }
  puVar5 = (undefined1 *)((uVar4 & 0xf) + *(int *)(*(int *)(in_ECX + 4) + iVar3));
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}


