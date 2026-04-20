/*
 * Program: BF1942_r.exe
 * Function: FUN_005e13e1
 * Entry: 005e13e1
 * Naming: address-based
 */


void FUN_005e13e1(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005de171();
  uVar2 = FUN_005e05e4();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005e114c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005e135e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


