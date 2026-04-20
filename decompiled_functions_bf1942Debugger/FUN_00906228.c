/*
 * Program: BF1942_r.exe
 * Function: FUN_00906228
 * Entry: 00906228
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00906228(void)

{
  if ((_DAT_00d3ab88 & 1) == 0) {
    _DAT_00d3ab88 = _DAT_00d3ab88 | 1;
    FUN_009019b3("dice::meme::Style");
    _DAT_00d3ab78 = &PTR_LAB_00bbf2d0;
    _atexit((_func_4879 *)&LAB_00af084c);
  }
  return &DAT_00d3ab78;
}


