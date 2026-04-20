/*
 * Program: BF1942_r.exe
 * Function: FUN_008db221
 * Entry: 008db221
 * Naming: address-based
 */


void FUN_008db221(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008d2ede();
  uVar2 = FUN_008d2ecb();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008d6613(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008db1ad(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


