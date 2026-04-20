/*
 * Program: BF1942_r.exe
 * Function: FUN_007f4267
 * Entry: 007f4267
 * Naming: address-based
 */


void FUN_007f4267(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007f2d73();
  uVar2 = FUN_007f2d89();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007f3f41(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_007f42ad(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


