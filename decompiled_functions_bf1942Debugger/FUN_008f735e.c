/*
 * Program: BF1942_r.exe
 * Function: FUN_008f735e
 * Entry: 008f735e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f735e(void)

{
  if ((_DAT_00d3a020 & 1) == 0) {
    _DAT_00d3a020 = _DAT_00d3a020 | 1;
    FUN_009019b3("dice::meme::BoolData");
    _DAT_00d3a010 = &PTR_LAB_00bb9818;
    _atexit((_func_4879 *)&LAB_00af03d4);
  }
  return &DAT_00d3a010;
}


