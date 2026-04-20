/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5469
 * Entry: 008f5469
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f5469(void)

{
  if ((_DAT_00d39ec0 & 1) == 0) {
    _DAT_00d39ec0 = _DAT_00d39ec0 | 1;
    FUN_009019b3("dice::meme::DivData");
    _DAT_00d39eb0 = &PTR_LAB_00bb8c98;
    _atexit((_func_4879 *)&LAB_00af0350);
  }
  return &DAT_00d39eb0;
}


