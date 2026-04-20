/*
 * Program: BF1942_r.exe
 * Function: FUN_0075da2c
 * Entry: 0075da2c
 * Naming: address-based
 */


void FUN_0075da2c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00715599();
  uVar2 = FUN_0075d440();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0075d818(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0075d9ea(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


