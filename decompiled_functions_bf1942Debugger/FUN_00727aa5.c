/*
 * Program: BF1942_r.exe
 * Function: FUN_00727aa5
 * Entry: 00727aa5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00727aa5(void)

{
  if ((_DAT_00c7536c & 1) == 0) {
    _DAT_00c7536c = _DAT_00c7536c | 1;
    FUN_009019b3("dice::meme::HideDisableEffect");
    _DAT_00c7535c = &PTR_LAB_00b84f58;
    _atexit(FUN_00aed5ae);
  }
  return &DAT_00c7535c;
}


