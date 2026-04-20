/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7b0a
 * Entry: 007f7b0a
 * Naming: address-based
 */


void FUN_007f7b0a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007f6dd3();
  uVar2 = FUN_007f6e3e();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007f763d(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_007f7879(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


