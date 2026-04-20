/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4669
 * Entry: 008e4669
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e4669(void)

{
  if ((_DAT_00d39878 & 1) == 0) {
    _DAT_00d39878 = _DAT_00d39878 | 1;
    FUN_009019b3("dice::meme::BfListBoxData");
    _DAT_00d39868 = &PTR_LAB_00bb58f4;
    _atexit((_func_4879 *)&LAB_00af011f);
  }
  return &DAT_00d39868;
}


