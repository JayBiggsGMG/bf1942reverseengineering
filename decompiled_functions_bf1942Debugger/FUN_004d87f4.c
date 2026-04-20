/*
 * Program: BF1942_r.exe
 * Function: FUN_004d87f4
 * Entry: 004d87f4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d87f4(void)

{
  float fVar1;
  int in_ECX;
  
  DAT_00c4d088 = in_ECX;
  fVar1 = (float)in_ECX;
  if (in_ECX < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  _DAT_00c4d080 = (double)(fVar1 * (1.0 / _DAT_00bfbcc4));
  return;
}


