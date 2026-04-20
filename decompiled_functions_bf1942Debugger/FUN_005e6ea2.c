/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6ea2
 * Entry: 005e6ea2
 * Naming: address-based
 */


void FUN_005e6ea2(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00574caa();
  uVar2 = FUN_00575045();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00576db8(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005e6d1f(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


