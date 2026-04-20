/*
 * Program: BF1942_r.exe
 * Function: FUN_008e474d
 * Entry: 008e474d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e474d(void)

{
  if ((_DAT_00d3988c & 1) == 0) {
    _DAT_00d3988c = _DAT_00d3988c | 1;
    FUN_009019b3("dice::meme::ListBoxData");
    _DAT_00d3987c = &PTR_LAB_00bb5914;
    _atexit((_func_4879 *)&LAB_00af012a);
  }
  return &DAT_00d3987c;
}


