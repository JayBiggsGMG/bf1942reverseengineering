/*
 * Program: BF1942_r.exe
 * Function: FUN_008f4dcc
 * Entry: 008f4dcc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f4dcc(void)

{
  if ((_DAT_00d39e2c & 1) == 0) {
    _DAT_00d39e2c = _DAT_00d39e2c | 1;
    FUN_009019b3("dice::meme::PointerXData");
    _DAT_00d39e1c = &PTR_LAB_00bb8ad8;
    _atexit((_func_4879 *)&LAB_00af030e);
  }
  return &DAT_00d39e1c;
}


