/*
 * Program: BF1942_r.exe
 * Function: FUN_00906aed
 * Entry: 00906aed
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00906aed(void)

{
  if ((_DAT_00d3abdc & 1) == 0) {
    _DAT_00d3abdc = _DAT_00d3abdc | 1;
    FUN_009019b3("dice::meme::MoveEffect");
    _DAT_00d3abcc = &PTR_LAB_00bbf4d8;
    _atexit(FUN_00af086d);
  }
  return &DAT_00d3abcc;
}


