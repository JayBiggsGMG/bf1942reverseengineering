/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1d00
 * Entry: 008d1d00
 * Naming: address-based
 */


bool FUN_008d1d00(byte param_1,byte param_2)

{
  int in_ECX;
  
  return ((uint)(*(ushort *)(in_ECX + 2) >> ((param_1 & 7) << 2)) & 1 << (param_2 & 0x1f)) != 0;
}


