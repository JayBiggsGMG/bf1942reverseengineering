/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7dcf
 * Entry: 008f7dcf
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7dcf(void)

{
  if ((_DAT_00d3a058 & 1) == 0) {
    _DAT_00d3a058 = _DAT_00d3a058 | 1;
    FUN_009019b3("dice::meme::ActionNode");
    _DAT_00d3a048 = &PTR_LAB_00bb98dc;
    _atexit((_func_4879 *)&LAB_00af03df);
  }
  return &DAT_00d3a048;
}


