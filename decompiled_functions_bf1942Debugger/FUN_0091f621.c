/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f621
 * Entry: 0091f621
 * Naming: address-based
 */


void FUN_0091f621(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0091d7cf();
  uVar2 = FUN_0091d7bc();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0091eb58(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0091f448(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


