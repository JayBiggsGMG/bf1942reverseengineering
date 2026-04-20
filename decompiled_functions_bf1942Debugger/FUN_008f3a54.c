/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3a54
 * Entry: 008f3a54
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f3a54(void)

{
  if ((_DAT_00d39da4 & 1) == 0) {
    _DAT_00d39da4 = _DAT_00d39da4 | 1;
    FUN_009019b3("dice::meme::BfEditNode");
    _DAT_00d39d94 = &PTR_LAB_00bb84b0;
    _atexit((_func_4879 *)&LAB_00af02d7);
  }
  return &DAT_00d39d94;
}


