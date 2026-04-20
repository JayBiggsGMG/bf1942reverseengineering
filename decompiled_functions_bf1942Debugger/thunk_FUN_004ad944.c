/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad944
 * Entry: 0040b5b9
 * Naming: address-based
 */


void thunk_FUN_004ad944(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_004aa2e6();
  uVar2 = thunk_FUN_004aa2cb();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_004acd6d(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_004ad1ad(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


