/*
 * Program: BF1942_r.exe
 * Function: FUN_007242a3
 * Entry: 007242a3
 * Naming: address-based
 */


void FUN_007242a3(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00722e36();
  uVar2 = FUN_00722e62();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00723cfa(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0072414a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


