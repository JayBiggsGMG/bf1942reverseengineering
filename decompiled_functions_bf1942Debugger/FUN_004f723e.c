/*
 * Program: BF1942_r.exe
 * Function: FUN_004f723e
 * Entry: 004f723e
 * Naming: address-based
 */


void FUN_004f723e(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_004f6892(1);
  }
  uVar1 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(in_ECX + 8);
  }
  iVar3 = uVar1 * 4;
  if (*(int *)(iVar3 + *(int *)(in_ECX + 4)) == 0) {
    uVar2 = thunk_FUN_00494e6c(0x19);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 4)) = uVar2;
  }
  FUN_004f615c(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar3),param_1);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}


