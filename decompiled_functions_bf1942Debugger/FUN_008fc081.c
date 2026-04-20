/*
 * Program: BF1942_r.exe
 * Function: FUN_008fc081
 * Entry: 008fc081
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fc081(void)

{
  if ((_DAT_00d3a400 & 1) == 0) {
    _DAT_00d3a400 = _DAT_00d3a400 | 1;
    FUN_009019b3("dice::meme::ExtendedFocusToPressedEffectNode");
    _DAT_00d3a3f0 = &PTR_LAB_00bbb160;
    _atexit((_func_4879 *)&LAB_00af056b);
  }
  return &DAT_00d3a3f0;
}


