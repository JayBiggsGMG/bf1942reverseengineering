/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee8cc
 * Entry: 008ee8cc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ee8cc(void)

{
  if ((_DAT_00d39b18 & 1) == 0) {
    _DAT_00d39b18 = _DAT_00d39b18 | 1;
    FUN_009019b3("dice::meme::BfNavigationButtonNode");
    _DAT_00d39b08 = &PTR_LAB_00bb7100;
    _atexit((_func_4879 *)&LAB_00af0206);
  }
  return &DAT_00d39b08;
}


