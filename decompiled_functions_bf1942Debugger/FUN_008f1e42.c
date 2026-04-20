/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1e42
 * Entry: 008f1e42
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f1e42(void)

{
  if ((_DAT_00d39d64 & 1) == 0) {
    _DAT_00d39d64 = _DAT_00d39d64 | 1;
    FUN_009019b3("dice::meme::BfColorData");
    _DAT_00d39d54 = &PTR_LAB_00bb8360;
    _atexit((_func_4879 *)&LAB_00af02c1);
  }
  return &DAT_00d39d54;
}


