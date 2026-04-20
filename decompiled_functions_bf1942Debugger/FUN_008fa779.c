/*
 * Program: BF1942_r.exe
 * Function: FUN_008fa779
 * Entry: 008fa779
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fa779(void)

{
  if ((_DAT_00d3a284 & 1) == 0) {
    _DAT_00d3a284 = _DAT_00d3a284 | 1;
    FUN_009019b3("dice::meme::StackPathNode");
    _DAT_00d3a274 = &PTR_LAB_00bbac34;
    _atexit((_func_4879 *)&LAB_00af04c6);
  }
  return &DAT_00d3a274;
}


