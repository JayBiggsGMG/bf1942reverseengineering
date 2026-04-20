/*
 * Program: BF1942_r.exe
 * Function: FUN_004f59e3
 * Entry: 004f59e3
 * Naming: address-based
 */


void FUN_004f59e3(byte param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  *in_ECX = (((1 << (param_1 & 0x1f)) << 0x19 | uVar1) ^ uVar1) & 0x7e000000 ^ uVar1;
  return;
}


