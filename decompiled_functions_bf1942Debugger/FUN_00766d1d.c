/*
 * Program: BF1942_r.exe
 * Function: FUN_00766d1d
 * Entry: 00766d1d
 * Naming: address-based
 */


void FUN_00766d1d(void)

{
  int in_ECX;
  
  memset(*(void **)(in_ECX + 0x1c),0,(int)*(short *)(in_ECX + 0x20) << 2);
  return;
}


