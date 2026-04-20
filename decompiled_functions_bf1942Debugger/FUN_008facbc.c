/*
 * Program: BF1942_r.exe
 * Function: FUN_008facbc
 * Entry: 008facbc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008facbc(void)

{
  if ((_DAT_00d3a2ac & 1) == 0) {
    _DAT_00d3a2ac = _DAT_00d3a2ac | 1;
    FUN_009019b3("dice::meme::SetPathAction");
    _DAT_00d3a29c = &PTR_LAB_00bbad1c;
    _atexit(FUN_00af04d1);
  }
  return &DAT_00d3a29c;
}


