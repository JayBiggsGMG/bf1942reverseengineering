/*
 * Program: BF1942_r.exe
 * Function: FUN_0051667b
 * Entry: 0051667b
 * Naming: address-based
 */


void FUN_0051667b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0050cb7f();
  uVar2 = FUN_0050cb6c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0050fb99(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00515c4e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


