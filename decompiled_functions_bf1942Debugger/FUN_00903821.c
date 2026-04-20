/*
 * Program: BF1942_r.exe
 * Function: FUN_00903821
 * Entry: 00903821
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00903821(void)

{
  if ((_DAT_00d3a8e0 & 1) == 0) {
    _DAT_00d3a8e0 = _DAT_00d3a8e0 | 1;
    FUN_009019b3("dice::meme::IndexCountData");
    _DAT_00d3a8d0 = &PTR_LAB_00bbe228;
    _atexit(FUN_00af0744);
  }
  return &DAT_00d3a8d0;
}


