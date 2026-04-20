/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbf70
 * Entry: 008fbf70
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbf70(void)

{
  if ((_DAT_00d3a3c4 & 1) == 0) {
    _DAT_00d3a3c4 = _DAT_00d3a3c4 | 1;
    FUN_009019b3("dice::meme::NotFocusEffectNode");
    _DAT_00d3a3b4 = &PTR_LAB_00bbb100;
    _atexit((_func_4879 *)&LAB_00af054a);
  }
  return &DAT_00d3a3b4;
}


