/*
 * Program: BF1942_r.exe
 * Function: FUN_00904de1
 * Entry: 00904de1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904de1(void)

{
  if ((_DAT_00d3aa40 & 1) == 0) {
    _DAT_00d3aa40 = _DAT_00d3aa40 | 1;
    FUN_009019b3("dice::meme::NavigateChildAction");
    _DAT_00d3aa30 = &PTR_LAB_00bbe840;
    _atexit(FUN_00af07c8);
  }
  return &DAT_00d3aa30;
}


