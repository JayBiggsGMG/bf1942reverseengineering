/*
 * Program: BF1942_r.exe
 * Function: FUN_00730007
 * Entry: 00730007
 * Naming: address-based
 */


void FUN_00730007(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0072ef96();
  uVar2 = FUN_0072ef83();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0072fbdf(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0072ff83(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


