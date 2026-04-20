/*
 * Program: BF1942_r.exe
 * Function: FUN_00895989
 * Entry: 00895989
 * Naming: address-based
 */


void FUN_00895989(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007ff672();
  uVar2 = FUN_007ff6ed();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008028d7(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00893706(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


