/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2066
 * Entry: 008f2066
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f2066(void)

{
  if ((_DAT_00d39d80 & 1) == 0) {
    _DAT_00d39d80 = _DAT_00d39d80 | 1;
    FUN_009019b3("dice::meme::BfGaugeNode");
    _DAT_00d39d70 = &PTR_LAB_00bb83ac;
    _atexit((_func_4879 *)&LAB_00af02cc);
  }
  return &DAT_00d39d70;
}


