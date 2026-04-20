/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8e1a
 * Entry: 005c8e1a
 * Naming: address-based
 */


void FUN_005c8e1a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005c6acf();
  uVar2 = FUN_005c6bb3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005c83c9(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005c8cb8(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


