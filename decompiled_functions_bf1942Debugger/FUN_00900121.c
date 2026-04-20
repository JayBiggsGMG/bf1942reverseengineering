/*
 * Program: BF1942_r.exe
 * Function: FUN_00900121
 * Entry: 00900121
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00900121(void)

{
  if ((_DAT_00d3a694 & 1) == 0) {
    _DAT_00d3a694 = _DAT_00d3a694 | 1;
    FUN_009019b3("dice::meme::NameNode");
    _DAT_00d3a684 = &PTR_LAB_00bbd2d0;
    _atexit((_func_4879 *)&LAB_00af065d);
  }
  return &DAT_00d3a684;
}


