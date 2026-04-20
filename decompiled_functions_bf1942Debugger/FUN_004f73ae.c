/*
 * Program: BF1942_r.exe
 * Function: FUN_004f73ae
 * Entry: 004f73ae
 * Naming: address-based
 */


void FUN_004f73ae(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004f5dcb();
  uVar2 = FUN_004f5e04();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004f6870(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004f72f8(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


