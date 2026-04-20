/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f72d
 * Entry: 0070f72d
 * Naming: address-based
 */


void FUN_0070f72d(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0070e32e();
  uVar2 = FUN_0070e31b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0070f07c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0070f647(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


