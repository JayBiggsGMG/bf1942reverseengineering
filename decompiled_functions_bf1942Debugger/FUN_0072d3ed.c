/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d3ed
 * Entry: 0072d3ed
 * Naming: address-based
 */


void FUN_0072d3ed(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007292b1();
  uVar2 = FUN_007292f3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0072cc24(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0072d043(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


