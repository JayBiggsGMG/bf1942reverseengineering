/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6e5c
 * Entry: 005e6e5c
 * Naming: address-based
 */


void FUN_005e6e5c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005e603a();
  uVar2 = FUN_005e6097();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005e68a4(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005e6cbe(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


