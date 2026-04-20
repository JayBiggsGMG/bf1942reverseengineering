/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00483824
 * Entry: 004097c3
 * Naming: address-based
 */


void thunk_FUN_00483824(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_00473733();
  uVar2 = thunk_FUN_0047371c();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_00480211(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_004820fc(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


