/*
 * Program: BF1942_r.exe
 * Function: FUN_008e462a
 * Entry: 008e462a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e462a(void)

{
  if ((_DAT_00d39864 & 1) == 0) {
    _DAT_00d39864 = _DAT_00d39864 | 1;
    FUN_009019b3("dice::meme::BfNewListBoxNode");
    _DAT_00d39854 = &PTR_LAB_00bb58d4;
    _atexit((_func_4879 *)&LAB_00af0114);
  }
  return &DAT_00d39854;
}


