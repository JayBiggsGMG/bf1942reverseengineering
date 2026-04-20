/*
 * Program: BF1942_r.exe
 * Function: FUN_008f536d
 * Entry: 008f536d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f536d(void)

{
  if ((_DAT_00d39e70 & 1) == 0) {
    _DAT_00d39e70 = _DAT_00d39e70 | 1;
    FUN_009019b3("dice::meme::OperatorData");
    _DAT_00d39e60 = &PTR_LAB_00bb8c18;
    _atexit((_func_4879 *)&LAB_00af0324);
  }
  return &DAT_00d39e60;
}


