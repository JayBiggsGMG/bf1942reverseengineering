/*
 * Program: BF1942_r.exe
 * Function: FUN_005c8e65
 * Entry: 005c8e65
 * Naming: address-based
 */


void FUN_005c8e65(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005c6b21();
  uVar2 = FUN_005c6c2a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005c83eb(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005c8d19(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


