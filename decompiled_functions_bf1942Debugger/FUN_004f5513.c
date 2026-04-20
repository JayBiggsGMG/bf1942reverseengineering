/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5513
 * Entry: 004f5513
 * Naming: address-based
 */


void FUN_004f5513(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004ef29c();
  uVar2 = FUN_004ef289();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004f4401(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004f5438(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


