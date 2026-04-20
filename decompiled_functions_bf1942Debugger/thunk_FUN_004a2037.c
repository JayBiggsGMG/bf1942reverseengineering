/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a2037
 * Entry: 0040756d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_004a2037(void)

{
  byte *in_ECX;
  
  if ((_DAT_00c20dc4 & 1) == 0) {
    _DAT_00c20dc4 = _DAT_00c20dc4 | 1;
  }
  _DAT_00c20db4 = (float)in_ECX[2] * 0.003921569;
  _DAT_00c20db8 = (float)in_ECX[1] * 0.003921569;
  _DAT_00c20dbc = (float)*in_ECX * 0.003921569;
  return &DAT_00c20db4;
}


