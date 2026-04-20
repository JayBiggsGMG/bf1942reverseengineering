/*
 * Program: BF1942_r.exe
 * Function: FUN_00727708
 * Entry: 00727708
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00727708(void)

{
  if ((_DAT_00c75334 & 1) == 0) {
    _DAT_00c75334 = _DAT_00c75334 | 1;
    FUN_009019b3("dice::meme::NodeListNode");
    _DAT_00c75324 = &PTR_LAB_00b84d38;
    _atexit((_func_4879 *)&LAB_00aed598);
  }
  return &DAT_00c75324;
}


