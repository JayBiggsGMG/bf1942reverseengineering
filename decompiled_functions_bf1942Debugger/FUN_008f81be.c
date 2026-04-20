/*
 * Program: BF1942_r.exe
 * Function: FUN_008f81be
 * Entry: 008f81be
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f81be(void)

{
  if ((_DAT_00d3a120 & 1) == 0) {
    _DAT_00d3a120 = _DAT_00d3a120 | 1;
    FUN_009019b3("dice::meme::CallFunctionAction");
    _DAT_00d3a110 = &PTR_LAB_00bba148;
    _atexit(FUN_00af0437);
  }
  return &DAT_00d3a110;
}


