/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046dd5b
 * Entry: 00403576
 * Naming: address-based
 */


void thunk_FUN_0046dd5b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = thunk_FUN_004316b2();
  uVar2 = thunk_FUN_00431697();
  if (uVar1 < uVar2) {
    uVar3 = thunk_FUN_0046da64(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    thunk_FUN_0046dcff(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


