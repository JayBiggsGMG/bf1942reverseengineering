/*
 * Program: BF1942_r.exe
 * Function: FUN_0070909d
 * Entry: 0070909d
 * Naming: address-based
 */


void FUN_0070909d(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00707766();
  uVar2 = FUN_00707753();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007083ac(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00708f1e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


