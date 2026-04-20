/*
 * Program: BF1942_r.exe
 * Function: FUN_004e10d0
 * Entry: 004e10d0
 * Naming: address-based
 */


void FUN_004e10d0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_004da221();
  uVar2 = FUN_004da20e();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004deae7(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_004e0833(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


