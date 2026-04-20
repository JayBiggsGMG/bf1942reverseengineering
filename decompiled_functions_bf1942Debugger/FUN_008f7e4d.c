/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7e4d
 * Entry: 008f7e4d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7e4d(void)

{
  if ((_DAT_00d3a080 & 1) == 0) {
    _DAT_00d3a080 = _DAT_00d3a080 | 1;
    FUN_009019b3("dice::meme::TimeoutActionNode");
    _DAT_00d3a070 = &PTR_LAB_00bb991c;
    _atexit((_func_4879 *)&LAB_00af03f5);
  }
  return &DAT_00d3a070;
}


