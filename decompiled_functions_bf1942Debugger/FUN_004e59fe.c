/*
 * Program: BF1942_r.exe
 * Function: FUN_004e59fe
 * Entry: 004e59fe
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e59fe(void)

{
  float fVar1;
  int in_ECX;
  
  DAT_00c4d088 = DAT_00c4d088 + in_ECX;
  fVar1 = (float)DAT_00c4d088;
  if (DAT_00c4d088 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  _DAT_00c4d080 = (double)(fVar1 * (1.0 / _DAT_00bfbcc4));
  return;
}


