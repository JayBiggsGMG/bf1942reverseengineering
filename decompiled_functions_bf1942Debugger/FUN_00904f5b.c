/*
 * Program: BF1942_r.exe
 * Function: FUN_00904f5b
 * Entry: 00904f5b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904f5b(void)

{
  if ((_DAT_00d3aab8 & 1) == 0) {
    _DAT_00d3aab8 = _DAT_00d3aab8 | 1;
    FUN_009019b3("dice::meme::NavigateLastSiblingAction");
    _DAT_00d3aaa8 = &PTR_LAB_00bbe900;
    _atexit(FUN_00af080a);
  }
  return &DAT_00d3aaa8;
}


