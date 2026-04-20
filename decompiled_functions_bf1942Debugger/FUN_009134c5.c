/*
 * Program: BF1942_r.exe
 * Function: FUN_009134c5
 * Entry: 009134c5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009134c5(void)

{
  float fVar1;
  int in_ECX;
  
  if (in_ECX != 0) {
    fVar1 = (float)in_ECX;
    if (in_ECX < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    _DAT_00d3b098 = 1.0 / fVar1;
    return;
  }
  _DAT_00d3b098 = 3.4028235e+38;
  return;
}


