/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7f88
 * Entry: 008f7f88
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7f88(void)

{
  if ((_DAT_00d3a0e4 & 1) == 0) {
    _DAT_00d3a0e4 = _DAT_00d3a0e4 | 1;
    FUN_009019b3("dice::meme::CullEventTimeoutActionNode");
    _DAT_00d3a0d4 = &PTR_LAB_00bb99bc;
    _atexit((_func_4879 *)&LAB_00af042c);
  }
  return &DAT_00d3a0d4;
}


