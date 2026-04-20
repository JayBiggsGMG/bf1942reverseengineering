/*
 * Program: BF1942_r.exe
 * Function: FUN_005e782a
 * Entry: 005e782a
 * Naming: address-based
 */


void FUN_005e782a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00574c73();
  uVar2 = FUN_00574cf8();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005774d3(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005e6f47(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


