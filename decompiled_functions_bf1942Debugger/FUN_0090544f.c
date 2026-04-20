/*
 * Program: BF1942_r.exe
 * Function: FUN_0090544f
 * Entry: 0090544f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090544f(void)

{
  if ((_DAT_00d3ab14 & 1) == 0) {
    _DAT_00d3ab14 = _DAT_00d3ab14 | 1;
    FUN_009019b3("dice::meme::SplitAction");
    _DAT_00d3ab04 = &PTR_LAB_00bbee7c;
    _atexit(FUN_00af0820);
  }
  return &DAT_00d3ab04;
}


