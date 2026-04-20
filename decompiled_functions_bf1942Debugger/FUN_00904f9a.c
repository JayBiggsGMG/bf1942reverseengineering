/*
 * Program: BF1942_r.exe
 * Function: FUN_00904f9a
 * Entry: 00904f9a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904f9a(void)

{
  if ((_DAT_00d3aacc & 1) == 0) {
    _DAT_00d3aacc = _DAT_00d3aacc | 1;
    FUN_009019b3("dice::meme::NavigateSiblingIndexAction");
    _DAT_00d3aabc = &PTR_LAB_00bbe920;
    _atexit(FUN_00af0815);
  }
  return &DAT_00d3aabc;
}


