/*
 * Program: BF1942_r.exe
 * Function: FUN_007090e8
 * Entry: 007090e8
 * Naming: address-based
 */


void FUN_007090e8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00707735();
  uVar2 = FUN_007077a9();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007083cc(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00708f60(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


