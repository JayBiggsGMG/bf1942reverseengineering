/*
 * Program: BF1942_r.exe
 * Function: FUN_00905820
 * Entry: 00905820
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00905820(void)

{
  if ((_DAT_00d3ab64 & 1) == 0) {
    _DAT_00d3ab64 = _DAT_00d3ab64 | 1;
    FUN_009019b3("dice::meme::DragWindowNode");
    _DAT_00d3ab54 = &PTR_LAB_00bbefa4;
    _atexit((_func_4879 *)&LAB_00af0841);
  }
  return &DAT_00d3ab54;
}


