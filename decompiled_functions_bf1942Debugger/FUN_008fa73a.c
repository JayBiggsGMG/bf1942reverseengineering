/*
 * Program: BF1942_r.exe
 * Function: FUN_008fa73a
 * Entry: 008fa73a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fa73a(void)

{
  if ((_DAT_00d3a270 & 1) == 0) {
    _DAT_00d3a270 = _DAT_00d3a270 | 1;
    FUN_009019b3("dice::meme::PathNode");
    _DAT_00d3a260 = &PTR_LAB_00bbac14;
    _atexit((_func_4879 *)&LAB_00af04bb);
  }
  return &DAT_00d3a260;
}


