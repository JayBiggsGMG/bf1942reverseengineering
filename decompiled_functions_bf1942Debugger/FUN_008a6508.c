/*
 * Program: BF1942_r.exe
 * Function: FUN_008a6508
 * Entry: 008a6508
 * Naming: address-based
 */


void FUN_008a6508(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008a0628();
  uVar2 = FUN_008a0715();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008a52e5(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008a603a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


