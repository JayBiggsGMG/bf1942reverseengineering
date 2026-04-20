/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f4f8
 * Entry: 0061f4f8
 * Naming: address-based
 */


void FUN_0061f4f8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0061bb9c();
  uVar2 = FUN_0061bd36();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0061e814(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0061f2cd(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


