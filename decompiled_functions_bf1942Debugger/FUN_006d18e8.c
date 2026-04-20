/*
 * Program: BF1942_r.exe
 * Function: FUN_006d18e8
 * Entry: 006d18e8
 * Naming: address-based
 */


void FUN_006d18e8(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (param_1 < 0x80000000) {
    if (*(int *)(in_ECX + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 1;
    }
    if (uVar2 < param_1) {
      iVar3 = thunk_FUN_00494e6c(param_1 * 2);
      FUN_004f3135(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 1;
        thunk_FUN_00494f3a(iVar1);
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 2 + iVar3;
      *(int *)(in_ECX + 8) = iVar3 + iVar4 * 2;
      *(int *)(in_ECX + 4) = iVar3;
    }
  }
  else {
    FUN_004ef485();
  }
  return;
}


