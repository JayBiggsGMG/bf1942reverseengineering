/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc026
 * Entry: 008fc026
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fc026(void)

{
  if ((_DAT_00d3a3ec & 1) == 0) {
    _DAT_00d3a3ec = _DAT_00d3a3ec | 1;
    FUN_009019b3("dice::meme::FocusToPressedEffectNode");
    _DAT_00d3a3dc = &PTR_LAB_00bbb140;
    _atexit((_func_4879 *)&LAB_00af0560);
  }
  return &DAT_00d3a3dc;
}


