/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbd0f
 * Entry: 008fbd0f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbd0f(void)

{
  if ((_DAT_00d3a338 & 1) == 0) {
    _DAT_00d3a338 = _DAT_00d3a338 | 1;
    FUN_009019b3("dice::meme::VariableEffectNode");
    _DAT_00d3a328 = &PTR_LAB_00bbb020;
    _atexit((_func_4879 *)&LAB_00af04fd);
  }
  return &DAT_00d3a328;
}


