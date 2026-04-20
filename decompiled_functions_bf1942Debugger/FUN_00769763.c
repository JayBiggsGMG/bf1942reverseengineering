/*
 * Program: BF1942_r.exe
 * Function: FUN_00769763
 * Entry: 00769763
 * Naming: address-based
 */


uint FUN_00769763(byte param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3c) >> (param_1 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}


