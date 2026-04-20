/*
 * Program: BF1942_r.exe
 * Function: FUN_00904e20
 * Entry: 00904e20
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904e20(void)

{
  if ((_DAT_00d3aa54 & 1) == 0) {
    _DAT_00d3aa54 = _DAT_00d3aa54 | 1;
    FUN_009019b3("dice::meme::NavigateRunAction");
    _DAT_00d3aa44 = &PTR_LAB_00bbe860;
    _atexit(FUN_00af07d3);
  }
  return &DAT_00d3aa44;
}


