/*
 * Program: BF1942_r.exe
 * Function: FUN_008e45eb
 * Entry: 008e45eb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e45eb(void)

{
  if ((_DAT_00d39850 & 1) == 0) {
    _DAT_00d39850 = _DAT_00d39850 | 1;
    FUN_009019b3("dice::meme::BfListBoxNode");
    _DAT_00d39840 = &PTR_LAB_00bb58b4;
    _atexit((_func_4879 *)&LAB_00af0109);
  }
  return &DAT_00d39840;
}


