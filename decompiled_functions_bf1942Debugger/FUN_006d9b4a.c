/*
 * Program: BF1942_r.exe
 * Function: FUN_006d9b4a
 * Entry: 006d9b4a
 * Naming: address-based
 */


void FUN_006d9b4a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006d86c7();
  uVar2 = FUN_006d86b4();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006d932c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006d9921(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


