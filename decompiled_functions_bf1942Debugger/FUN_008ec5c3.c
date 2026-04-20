/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec5c3
 * Entry: 008ec5c3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ec5c3(void)

{
  if ((_DAT_00d39a70 & 1) == 0) {
    _DAT_00d39a70 = _DAT_00d39a70 | 1;
    FUN_009019b3("dice::meme::BfVerticalScrollNode");
    _DAT_00d39a60 = &PTR_LAB_00bb6924;
    _atexit((_func_4879 *)&LAB_00af01c4);
  }
  return &DAT_00d39a60;
}


