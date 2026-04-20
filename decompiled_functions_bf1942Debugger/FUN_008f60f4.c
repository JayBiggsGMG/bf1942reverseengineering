/*
 * Program: BF1942_r.exe
 * Function: FUN_008f60f4
 * Entry: 008f60f4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f60f4(void)

{
  if ((_DAT_00d39f94 & 1) == 0) {
    _DAT_00d39f94 = _DAT_00d39f94 | 1;
    FUN_009019b3("dice::meme::DisableNode");
    _DAT_00d39f84 = &PTR_LAB_00bb92d8;
    _atexit((_func_4879 *)&LAB_00af039d);
  }
  return &DAT_00d39f84;
}


