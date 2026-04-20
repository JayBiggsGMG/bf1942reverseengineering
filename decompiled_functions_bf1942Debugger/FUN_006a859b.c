/*
 * Program: BF1942_r.exe
 * Function: FUN_006a859b
 * Entry: 006a859b
 * Naming: address-based
 */


void FUN_006a859b(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_006a7e03(1);
  }
  uVar5 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar2 = uVar5 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  }
  iVar4 = uVar2 * 4;
  if (*(int *)(iVar4 + *(int *)(in_ECX + 4)) == 0) {
    uVar3 = thunk_FUN_00494e6c(0x10);
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 4)) = uVar3;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + iVar4) + (uVar5 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}


