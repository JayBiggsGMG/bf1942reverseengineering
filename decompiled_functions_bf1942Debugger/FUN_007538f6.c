/*
 * Program: BF1942_r.exe
 * Function: FUN_007538f6
 * Entry: 007538f6
 * Naming: address-based
 */


void FUN_007538f6(byte param_1)

{
  ushort uVar1;
  ushort *in_ECX;
  
  uVar1 = (ushort)(param_1 & 1) << 0xd | *in_ECX & 0xdfff;
  *in_ECX = (uVar1 + 1 ^ uVar1) & 0x1fff ^ uVar1;
  return;
}


