/*
 * Program: BF1942_r.exe
 * Function: FUN_0091337b
 * Entry: 0091337b
 * Naming: address-based
 */


void FUN_0091337b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00912af0();
  uVar2 = FUN_00912add();
  if (uVar1 < uVar2) {
    uVar3 = FUN_009130c5(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_009132e3(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


