/*
 * Program: BF1942_r.exe
 * Function: FUN_00906b2c
 * Entry: 00906b2c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00906b2c(void)

{
  if ((_DAT_00d3abf0 & 1) == 0) {
    _DAT_00d3abf0 = _DAT_00d3abf0 | 1;
    FUN_009019b3("dice::meme::SinMoveEffect");
    _DAT_00d3abe0 = &PTR_LAB_00bbf4f8;
    _atexit(FUN_00af0878);
  }
  return &DAT_00d3abe0;
}


