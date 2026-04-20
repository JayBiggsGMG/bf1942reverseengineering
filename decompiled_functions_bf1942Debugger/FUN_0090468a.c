/*
 * Program: BF1942_r.exe
 * Function: FUN_0090468a
 * Entry: 0090468a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090468a(void)

{
  if ((_DAT_00d3a9a8 & 1) == 0) {
    _DAT_00d3a9a8 = _DAT_00d3a9a8 | 1;
    FUN_009019b3("dice::meme::ActionListAction");
    _DAT_00d3a998 = &PTR_LAB_00bbe72c;
    _atexit((_func_4879 *)&LAB_00af0791);
  }
  return &DAT_00d3a998;
}


