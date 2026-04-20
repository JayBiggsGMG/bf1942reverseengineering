/*
 * Program: BF1942_r.exe
 * Function: FUN_0074b60c
 * Entry: 0074b60c
 * Naming: address-based
 */


uint FUN_0074b60c(byte param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x4c) >> (param_1 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}


