/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d58e
 * Entry: 004070d6
 * Naming: address-based
 */


void thunk_FUN_0042d58e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_004284dc();
  uVar2 = thunk_FUN_004285c6();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_0042cf17(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_0042d391(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


