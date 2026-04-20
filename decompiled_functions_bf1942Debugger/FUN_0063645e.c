/*
 * Program: BF1942_r.exe
 * Function: FUN_0063645e
 * Entry: 0063645e
 * Naming: address-based
 */


void FUN_0063645e(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0063155d();
  uVar2 = FUN_0063154a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00634f3f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00635ca7(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


