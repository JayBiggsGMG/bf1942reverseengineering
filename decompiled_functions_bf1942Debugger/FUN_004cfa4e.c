/*
 * Program: BF1942_r.exe
 * Function: FUN_004cfa4e
 * Entry: 004cfa4e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cfa4e(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX == (undefined4 *)0x0) {
    in_ECX = &DAT_00bfc458;
  }
  DAT_00bfc430 = *in_ECX;
  DAT_00c24bf8 = 0xffff;
  in_ECX[0x3f] = FUN_004cf935;
  memset(&DAT_00c249a8,0,0x10);
  _DAT_00c249a8 = 2;
  _DAT_00c249aa = htons(0x74d6);
  _DAT_00c249ac = in_ECX[0x3c];
  FUN_004cee45();
  return;
}


