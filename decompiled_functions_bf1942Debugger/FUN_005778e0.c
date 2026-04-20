/*
 * Program: BF1942_r.exe
 * Function: FUN_005778e0
 * Entry: 005778e0
 * Naming: address-based
 */


void FUN_005778e0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 < 0x40000000) {
    uVar1 = thunk_FUN_0049cf6e();
    if (uVar1 < param_1) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 4);
      thunk_FUN_0042df20(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
      iVar3 = thunk_FUN_0049cdff();
      if (*(int *)(in_ECX + 4) != 0) {
        thunk_FUN_00494f3a(*(int *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = param_1 * 4 + iVar2;
      *(int *)(in_ECX + 8) = iVar2 + iVar3 * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
  }
  else {
    thunk_FUN_00428837();
  }
  return;
}


