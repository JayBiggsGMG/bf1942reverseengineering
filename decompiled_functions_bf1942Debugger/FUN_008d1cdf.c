/*
 * Program: BF1942_r.exe
 * Function: FUN_008d1cdf
 * Entry: 008d1cdf
 * Naming: address-based
 */


bool FUN_008d1cdf(byte param_1,byte param_2)

{
  uint *in_ECX;
  
  return (*in_ECX >> ((param_1 & 7) << 2) & 1 << (param_2 & 0x1f)) != 0;
}


