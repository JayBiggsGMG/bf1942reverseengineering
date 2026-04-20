/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbe04
 * Entry: 008fbe04
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbe04(void)

{
  if ((_DAT_00d3a374 & 1) == 0) {
    _DAT_00d3a374 = _DAT_00d3a374 | 1;
    FUN_009019b3("dice::meme::TransitionalShowEffectNode");
    _DAT_00d3a364 = &PTR_LAB_00bbb080;
    _atexit((_func_4879 *)&LAB_00af051e);
  }
  return &DAT_00d3a364;
}


