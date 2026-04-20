/*
 * Program: BF1942_r.exe
 * Function: FUN_009037e2
 * Entry: 009037e2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009037e2(void)

{
  if ((_DAT_00d3a8cc & 1) == 0) {
    _DAT_00d3a8cc = _DAT_00d3a8cc | 1;
    FUN_009019b3("dice::meme::IndexDataData");
    _DAT_00d3a8bc = &PTR_LAB_00bbe208;
    _atexit(FUN_00af0739);
  }
  return &DAT_00d3a8bc;
}


