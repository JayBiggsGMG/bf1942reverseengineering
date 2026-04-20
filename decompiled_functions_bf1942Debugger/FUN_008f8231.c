/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8231
 * Entry: 008f8231
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f8231(void)

{
  if ((_DAT_00d3a134 & 1) == 0) {
    _DAT_00d3a134 = _DAT_00d3a134 | 1;
    FUN_009019b3("dice::meme::CallFunctionVariableAction");
    _DAT_00d3a124 = &PTR_LAB_00bba168;
    _atexit(FUN_00af0442);
  }
  return &DAT_00d3a124;
}


