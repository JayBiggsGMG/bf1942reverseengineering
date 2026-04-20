/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fe1e
 * Entry: 0063fe1e
 * Naming: address-based
 */


void FUN_0063fe1e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0063e4f4();
  uVar2 = FUN_0063e4e1();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0063f7cb(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0063fbc5(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


