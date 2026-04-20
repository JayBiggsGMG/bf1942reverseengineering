/*
 * Program: BF1942_r.exe
 * Function: FUN_0076745d
 * Entry: 0076745d
 * Naming: address-based
 */


int FUN_0076745d(void)

{
  int *in_ECX;
  
  if (0 < *in_ECX) {
    return in_ECX[3] + in_ECX[2] * 0x18;
  }
  return 0;
}


