/*
 * Program: BF1942_r.exe
 * Function: FUN_004e1085
 * Entry: 004e1085
 * Naming: address-based
 */


void FUN_004e1085(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004da1eb();
  uVar2 = FUN_004da1d5();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004dea92(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004e07cd(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


