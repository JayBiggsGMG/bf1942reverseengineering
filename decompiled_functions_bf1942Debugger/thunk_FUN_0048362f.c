/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048362f
 * Entry: 00407973
 * Naming: address-based
 */


void thunk_FUN_0048362f(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_0047360f();
  uVar2 = thunk_FUN_004736dc();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_004801ce(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_00482000(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


