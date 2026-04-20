/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf74c
 * Entry: 004bf74c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004bf74c(void)

{
  if ((_DAT_00c22788 & 1) == 0) {
    _DAT_00c22788 = _DAT_00c22788 | 1;
    FUN_004bf6ee();
    _atexit((_func_4879 *)&LAB_00ae8962);
  }
  return &DAT_00c2277c;
}


