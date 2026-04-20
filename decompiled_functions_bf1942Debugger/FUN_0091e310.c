/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e310
 * Entry: 0091e310
 * Naming: address-based
 */


undefined4 FUN_0091e310(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 < *(uint *)(in_ECX + 4)) && (*(int *)(*(int *)(in_ECX + 0x1c) + param_1 * 4) != 0)) {
    FUN_009125d3();
    uVar1 = FUN_00910b34();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


