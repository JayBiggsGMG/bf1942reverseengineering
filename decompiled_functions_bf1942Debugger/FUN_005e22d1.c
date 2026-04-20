/*
 * Program: BF1942_r.exe
 * Function: FUN_005e22d1
 * Entry: 005e22d1
 * Naming: address-based
 */


void FUN_005e22d1(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005e1575();
  uVar2 = FUN_005e159c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005e1c7f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005e1f00(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


