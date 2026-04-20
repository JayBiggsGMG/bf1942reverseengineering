/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a6918
 * Entry: 00407004
 * Naming: address-based
 */


void thunk_FUN_004a6918(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_0049ce72();
  uVar2 = thunk_FUN_0049ce57();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_004a58f1(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_004a5cc4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


