/*
 * Program: BF1942_r.exe
 * Function: FUN_008ec584
 * Entry: 008ec584
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ec584(void)

{
  if ((_DAT_00d39a5c & 1) == 0) {
    _DAT_00d39a5c = _DAT_00d39a5c | 1;
    FUN_009019b3("dice::meme::BfCreditsNode");
    _DAT_00d39a4c = &PTR_LAB_00bb6904;
    _atexit((_func_4879 *)&LAB_00af01b9);
  }
  return &DAT_00d39a4c;
}


