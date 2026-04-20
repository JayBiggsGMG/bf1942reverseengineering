/*
 * Program: BF1942_r.exe
 * Function: FUN_0057be5d
 * Entry: 0057be5d
 * Naming: address-based
 */


bool FUN_0057be5d(int param_1)

{
  int in_ECX;
  
  return (1 << ((byte)param_1 & 0x1f) & *(uint *)(in_ECX + 0x198 + (param_1 >> 5) * 4)) != 0;
}


