/*
 * Program: BF1942_r.exe
 * Function: FUN_0074ecbb
 * Entry: 0074ecbb
 * Naming: address-based
 */


void FUN_0074ecbb(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0074d593();
  uVar2 = FUN_0074d580();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0074e302(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0074eb9f(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


