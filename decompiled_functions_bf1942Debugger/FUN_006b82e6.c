/*
 * Program: BF1942_r.exe
 * Function: FUN_006b82e6
 * Entry: 006b82e6
 * Naming: address-based
 */


void FUN_006b82e6(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006b78e7();
  uVar2 = FUN_006b78d4();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b7c5f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006b7e71(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


