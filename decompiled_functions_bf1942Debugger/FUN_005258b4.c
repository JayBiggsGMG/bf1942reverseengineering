/*
 * Program: BF1942_r.exe
 * Function: FUN_005258b4
 * Entry: 005258b4
 * Naming: address-based
 */


void FUN_005258b4(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 1U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 2U >> 1)) {
    FUN_00524f13(1);
  }
  uVar4 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar1 = uVar4 >> 1;
  if (*(uint *)(in_ECX + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(in_ECX + 8);
  }
  iVar3 = uVar1 * 4;
  if (*(int *)(iVar3 + *(int *)(in_ECX + 4)) == 0) {
    uVar2 = thunk_FUN_00494e6c(0x10);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 4)) = uVar2;
  }
  FUN_00523c57(*(int *)(*(int *)(in_ECX + 4) + iVar3) + (uVar4 & 1) * 8,param_1);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}


