/*
 * Program: BF1942_r.exe
 * Function: FUN_008f542a
 * Entry: 008f542a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f542a(void)

{
  if ((_DAT_00d39eac & 1) == 0) {
    _DAT_00d39eac = _DAT_00d39eac | 1;
    FUN_009019b3("dice::meme::MulData");
    _DAT_00d39e9c = &PTR_LAB_00bb8c78;
    _atexit((_func_4879 *)&LAB_00af0345);
  }
  return &DAT_00d39e9c;
}


