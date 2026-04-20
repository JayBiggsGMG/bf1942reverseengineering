/*
 * Program: BF1942_r.exe
 * Function: FUN_00902da9
 * Entry: 00902da9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902da9(void)

{
  if ((_DAT_00d3a7f8 & 1) == 0) {
    _DAT_00d3a7f8 = _DAT_00d3a7f8 | 1;
    FUN_009019b3("dice::meme::NotEqualData");
    _DAT_00d3a7e8 = &PTR_LAB_00bbdbc0;
    _atexit(FUN_00af06e1);
  }
  return &DAT_00d3a7e8;
}


