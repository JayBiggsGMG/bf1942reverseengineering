/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8e57
 * Entry: 008f8e57
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f8e57(void)

{
  if ((_DAT_00d3a1bc & 1) == 0) {
    _DAT_00d3a1bc = _DAT_00d3a1bc | 1;
    FUN_009019b3("dice::meme::RowDistanceStyle");
    _DAT_00d3a1ac = &PTR_LAB_00bba52c;
    _atexit(FUN_00af0479);
  }
  return &DAT_00d3a1ac;
}


