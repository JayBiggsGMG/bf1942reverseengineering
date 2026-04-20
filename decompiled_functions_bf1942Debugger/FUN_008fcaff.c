/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcaff
 * Entry: 008fcaff
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fcaff(void)

{
  if ((_DAT_00d3a478 & 1) == 0) {
    _DAT_00d3a478 = _DAT_00d3a478 | 1;
    FUN_009019b3("dice::meme::SetStringAction");
    _DAT_00d3a468 = &PTR_LAB_00bbbc8c;
    _atexit(FUN_00af0581);
  }
  return &DAT_00d3a468;
}


