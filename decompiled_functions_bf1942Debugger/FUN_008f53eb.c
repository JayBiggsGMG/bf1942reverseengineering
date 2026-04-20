/*
 * Program: BF1942_r.exe
 * Function: FUN_008f53eb
 * Entry: 008f53eb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f53eb(void)

{
  if ((_DAT_00d39e98 & 1) == 0) {
    _DAT_00d39e98 = _DAT_00d39e98 | 1;
    FUN_009019b3("dice::meme::SubData");
    _DAT_00d39e88 = &PTR_LAB_00bb8c58;
    _atexit((_func_4879 *)&LAB_00af033a);
  }
  return &DAT_00d39e88;
}


