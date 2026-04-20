/*
 * Program: BF1942_r.exe
 * Function: FUN_0096a67c
 * Entry: 0096a67c
 * Naming: address-based
 */


void FUN_0096a67c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00967025();
  uVar2 = FUN_00968833();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00969ead(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0096a3aa(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


