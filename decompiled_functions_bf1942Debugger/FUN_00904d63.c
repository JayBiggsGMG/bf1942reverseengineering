/*
 * Program: BF1942_r.exe
 * Function: FUN_00904d63
 * Entry: 00904d63
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904d63(void)

{
  if ((_DAT_00d3aa18 & 1) == 0) {
    _DAT_00d3aa18 = _DAT_00d3aa18 | 1;
    FUN_009019b3("dice::meme::NavigatePreviousSiblingAction");
    _DAT_00d3aa08 = &PTR_LAB_00bbe800;
    _atexit(FUN_00af07b2);
  }
  return &DAT_00d3aa08;
}


