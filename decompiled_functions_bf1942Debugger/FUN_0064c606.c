/*
 * Program: BF1942_r.exe
 * Function: FUN_0064c606
 * Entry: 0064c606
 * Naming: address-based
 */


void FUN_0064c606(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00648bde();
  uVar2 = FUN_00648c46();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0064bc43(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0064c27a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


