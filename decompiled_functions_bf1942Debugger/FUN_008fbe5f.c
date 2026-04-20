/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbe5f
 * Entry: 008fbe5f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbe5f(void)

{
  if ((_DAT_00d3a388 & 1) == 0) {
    _DAT_00d3a388 = _DAT_00d3a388 | 1;
    FUN_009019b3("dice::meme::TransitionalHideEffectNode");
    _DAT_00d3a378 = &PTR_LAB_00bbb0a0;
    _atexit((_func_4879 *)&LAB_00af0529);
  }
  return &DAT_00d3a378;
}


