/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3a93
 * Entry: 008f3a93
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f3a93(void)

{
  if ((_DAT_00d39db8 & 1) == 0) {
    _DAT_00d39db8 = _DAT_00d39db8 | 1;
    FUN_009019b3("dice::meme::BfEditNodeInt");
    _DAT_00d39da8 = &PTR_LAB_00bb84d0;
    _atexit((_func_4879 *)&LAB_00af02e2);
  }
  return &DAT_00d39da8;
}


