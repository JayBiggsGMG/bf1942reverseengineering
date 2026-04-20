/*
 * Program: BF1942_r.exe
 * Function: FUN_00900a9c
 * Entry: 00900a9c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00900a9c(void)

{
  if ((_DAT_00d3a6d0 & 1) == 0) {
    _DAT_00d3a6d0 = _DAT_00d3a6d0 | 1;
    FUN_009019b3("dice::meme::Object");
    _DAT_00d3a6c0 = &PTR_LAB_00bbd430;
    _atexit((_func_4879 *)&LAB_00af0673);
  }
  return &DAT_00d3a6c0;
}


