/*
 * Program: BF1942_r.exe
 * Function: FUN_006be401
 * Entry: 006be401
 * Naming: address-based
 */


void FUN_006be401(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006bdcd6();
  uVar2 = FUN_006bdcc3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006be1ba(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006be39b(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


