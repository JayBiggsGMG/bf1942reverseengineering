/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4920
 * Entry: 008f4920
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f4920(void)

{
  if ((_DAT_00d39df0 & 1) == 0) {
    _DAT_00d39df0 = _DAT_00d39df0 | 1;
    FUN_009019b3("dice::meme::BfEditNodeNew");
    _DAT_00d39de0 = &PTR_LAB_00bb87ec;
    _atexit((_func_4879 *)&LAB_00af02f8);
  }
  return &DAT_00d39de0;
}


