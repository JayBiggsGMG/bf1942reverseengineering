/*
 * Program: BF1942_r.exe
 * Function: FUN_004f7363
 * Entry: 004f7363
 * Naming: address-based
 */


void FUN_004f7363(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004f5db8();
  uVar2 = FUN_004f5deb();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004f6850(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004f7297(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


