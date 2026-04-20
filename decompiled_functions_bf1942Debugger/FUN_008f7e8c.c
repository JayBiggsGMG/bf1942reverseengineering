/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7e8c
 * Entry: 008f7e8c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7e8c(void)

{
  if ((_DAT_00d3a094 & 1) == 0) {
    _DAT_00d3a094 = _DAT_00d3a094 | 1;
    FUN_009019b3("dice::meme::CullActionNode");
    _DAT_00d3a084 = &PTR_LAB_00bb993c;
    _atexit((_func_4879 *)&LAB_00af0400);
  }
  return &DAT_00d3a084;
}


