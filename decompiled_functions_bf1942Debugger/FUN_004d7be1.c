/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7be1
 * Entry: 004d7be1
 * Naming: address-based
 */


void FUN_004d7be1(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004d4d14();
  uVar2 = FUN_004d4d96();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004d7367(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004d78cc(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


