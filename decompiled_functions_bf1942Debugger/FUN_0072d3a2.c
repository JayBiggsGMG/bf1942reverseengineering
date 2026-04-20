/*
 * Program: BF1942_r.exe
 * Function: FUN_0072d3a2
 * Entry: 0072d3a2
 * Naming: address-based
 */


void FUN_0072d3a2(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_007292da();
  uVar2 = FUN_007292c7();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0072cc04(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0072cfe2(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


