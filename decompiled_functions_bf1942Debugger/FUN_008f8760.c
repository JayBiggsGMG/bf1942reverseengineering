/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8760
 * Entry: 008f8760
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f8760(void)

{
  if ((_DAT_00d3a16c & 1) == 0) {
    _DAT_00d3a16c = _DAT_00d3a16c | 1;
    FUN_009019b3("dice::meme::FloatRefData");
    _DAT_00d3a15c = &PTR_LAB_00bba418;
    _atexit((_func_4879 *)&LAB_00af0458);
  }
  return &DAT_00d3a15c;
}


