/*
 * Program: BF1942_r.exe
 * Function: FUN_008fdddc
 * Entry: 008fdddc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fdddc(void)

{
  if ((_DAT_00d3a584 & 1) == 0) {
    _DAT_00d3a584 = _DAT_00d3a584 | 1;
    FUN_009019b3("dice::meme::StringData");
    _DAT_00d3a574 = &PTR_LAB_00bbc5e0;
    _atexit((_func_4879 *)&LAB_00af05ef);
  }
  return &DAT_00d3a574;
}


