/*
 * Program: BF1942_r.exe
 * Function: FUN_009070e4
 * Entry: 009070e4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009070e4(void)

{
  if ((_DAT_00d3ac64 & 1) == 0) {
    _DAT_00d3ac64 = _DAT_00d3ac64 | 1;
    FUN_009019b3("dice::meme::RemoveEventAction");
    _DAT_00d3ac54 = &PTR_LAB_00bbf7d0;
    _atexit(FUN_00af08a4);
  }
  return &DAT_00d3ac54;
}


