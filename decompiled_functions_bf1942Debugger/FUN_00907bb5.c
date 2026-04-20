/*
 * Program: BF1942_r.exe
 * Function: FUN_00907bb5
 * Entry: 00907bb5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00907bb5(void)

{
  if ((_DAT_00d3acb8 & 1) == 0) {
    _DAT_00d3acb8 = _DAT_00d3acb8 | 1;
    FUN_009019b3("dice::meme::OStream");
    _DAT_00d3aca8 = &PTR_LAB_00bbf9ac;
    _atexit((_func_4879 *)&LAB_00af08c5);
  }
  return &DAT_00d3aca8;
}


