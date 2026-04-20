/*
 * Program: BF1942_r.exe
 * Function: FUN_005b2c3e
 * Entry: 005b2c3e
 * Naming: address-based
 */


void FUN_005b2c3e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005b0ce6();
  uVar2 = FUN_005b0cd3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005b29cd(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005b2bd8(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


