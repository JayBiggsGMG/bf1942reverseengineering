/*
 * Program: BF1942_r.exe
 * Function: FUN_00901d47
 * Entry: 00901d47
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00901d47(void)

{
  if ((_DAT_00d3a73c & 1) == 0) {
    _DAT_00d3a73c = _DAT_00d3a73c | 1;
    FUN_009019b3("dice::meme::MoveClipEffect");
    _DAT_00d3a72c = &PTR_LAB_00bbd7b0;
    _atexit(FUN_00af069f);
  }
  return &DAT_00d3a72c;
}


