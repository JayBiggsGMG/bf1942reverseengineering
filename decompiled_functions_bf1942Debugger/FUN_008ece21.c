/*
 * Program: BF1942_r.exe
 * Function: FUN_008ece21
 * Entry: 008ece21
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ece21(void)

{
  if ((_DAT_00d39ab0 & 1) == 0) {
    _DAT_00d39ab0 = _DAT_00d39ab0 | 1;
    FUN_009019b3("dice::meme::BfLocaleNode");
    _DAT_00d39aa0 = &PTR_LAB_00bb6c98;
    _atexit((_func_4879 *)&LAB_00af01da);
  }
  return &DAT_00d39aa0;
}


