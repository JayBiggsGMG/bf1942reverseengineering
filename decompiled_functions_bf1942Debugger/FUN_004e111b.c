/*
 * Program: BF1942_r.exe
 * Function: FUN_004e111b
 * Entry: 004e111b
 * Naming: address-based
 */


void FUN_004e111b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004da0ca();
  uVar2 = FUN_004da252();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004deb07(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004e0894(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


