/*
 * Program: BF1942_r.exe
 * Function: FUN_00840795
 * Entry: 00840795
 * Naming: address-based
 */


void FUN_00840795(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00835216();
  uVar2 = FUN_00835203();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0083d4f2(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0083ef31(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


