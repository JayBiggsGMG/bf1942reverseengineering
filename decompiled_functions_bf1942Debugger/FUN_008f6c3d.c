/*
 * Program: BF1942_r.exe
 * Function: FUN_008f6c3d
 * Entry: 008f6c3d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f6c3d(void)

{
  if ((_DAT_00d39fe8 & 1) == 0) {
    _DAT_00d39fe8 = _DAT_00d39fe8 | 1;
    FUN_009019b3("dice::meme::EditNode");
    _DAT_00d39fd8 = &PTR_LAB_00bb951c;
    _atexit((_func_4879 *)&LAB_00af03be);
  }
  return &DAT_00d39fd8;
}


