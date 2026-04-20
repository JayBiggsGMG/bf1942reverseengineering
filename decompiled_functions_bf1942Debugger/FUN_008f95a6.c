/*
 * Program: BF1942_r.exe
 * Function: FUN_008f95a6
 * Entry: 008f95a6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f95a6(void)

{
  if ((_DAT_00d3a204 & 1) == 0) {
    _DAT_00d3a204 = _DAT_00d3a204 | 1;
    FUN_009019b3("dice::meme::MultiplyColorEffect");
    _DAT_00d3a1f4 = &PTR_LAB_00bba7a0;
    _atexit((_func_4879 *)&LAB_00af048f);
  }
  return &DAT_00d3a1f4;
}


