/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b2802
 * Entry: 00408661
 * Naming: address-based
 */


void thunk_FUN_004b2802(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_004b1862();
  uVar2 = thunk_FUN_004b1879();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_004b2246(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_004b270a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


