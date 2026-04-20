/*
 * Program: BF1942_r.exe
 * Function: FUN_008f138e
 * Entry: 008f138e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f138e(void)

{
  if ((_DAT_00d39cdc & 1) == 0) {
    _DAT_00d39cdc = _DAT_00d39cdc | 1;
    FUN_009019b3("dice::meme::BfVariableTimeoutActionNode");
    _DAT_00d39ccc = &PTR_LAB_00bb7db4;
    _atexit((_func_4879 *)&LAB_00af028a);
  }
  return &DAT_00d39ccc;
}


