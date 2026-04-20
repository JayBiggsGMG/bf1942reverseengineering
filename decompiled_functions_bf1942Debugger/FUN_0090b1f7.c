/*
 * Program: BF1942_r.exe
 * Function: FUN_0090b1f7
 * Entry: 0090b1f7
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090b1f7(void)

{
  if ((_DAT_00d3ad98 & 1) == 0) {
    _DAT_00d3ad98 = _DAT_00d3ad98 | 1;
    FUN_009019b3("dice::meme::NavigateTree");
    _DAT_00d3ad88 = &PTR_LAB_00bc054c;
    _atexit((_func_4879 *)&LAB_00af091d);
  }
  return &DAT_00d3ad88;
}


