/*
 * Program: BF1942_r.exe
 * Function: FUN_0060382a
 * Entry: 0060382a
 * Naming: address-based
 */


int FUN_0060382a(void)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0x1c) >> 3) + (uint)((*(uint *)(in_ECX + 0x1c) & 7) != 0);
}


