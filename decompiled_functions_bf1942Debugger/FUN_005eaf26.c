/*
 * Program: BF1942_r.exe
 * Function: FUN_005eaf26
 * Entry: 005eaf26
 * Naming: address-based
 */


void FUN_005eaf26(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005e9fb6();
  uVar2 = FUN_005e9fa3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005eaa6a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005eaee4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


