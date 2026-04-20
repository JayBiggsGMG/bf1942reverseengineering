/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0159
 * Entry: 008f0159
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f0159(void)

{
  if ((_DAT_00d39c4c & 1) == 0) {
    _DAT_00d39c4c = _DAT_00d39c4c | 1;
    FUN_009019b3("dice::meme::BfCrosshairNode");
    _DAT_00d39c3c = &PTR_LAB_00bb77e0;
    _atexit((_func_4879 *)&LAB_00af0253);
  }
  return &DAT_00d39c3c;
}


