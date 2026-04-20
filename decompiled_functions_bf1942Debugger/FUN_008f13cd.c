/*
 * Program: BF1942_r.exe
 * Function: FUN_008f13cd
 * Entry: 008f13cd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f13cd(void)

{
  if ((_DAT_00d39cf0 & 1) == 0) {
    _DAT_00d39cf0 = _DAT_00d39cf0 | 1;
    FUN_009019b3("dice::meme::BfVariableTimeoutActionNode2");
    _DAT_00d39ce0 = &PTR_LAB_00bb7dd4;
    _atexit((_func_4879 *)&LAB_00af0295);
  }
  return &DAT_00d39ce0;
}


