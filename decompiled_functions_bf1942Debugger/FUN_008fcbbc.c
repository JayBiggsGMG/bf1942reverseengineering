/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcbbc
 * Entry: 008fcbbc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fcbbc(void)

{
  if ((_DAT_00d3a4b4 & 1) == 0) {
    _DAT_00d3a4b4 = _DAT_00d3a4b4 | 1;
    FUN_009019b3("dice::meme::SetVariableSoftAction");
    _DAT_00d3a4a4 = &PTR_LAB_00bbbcec;
    _atexit(FUN_00af05a2);
  }
  return &DAT_00d3a4a4;
}


