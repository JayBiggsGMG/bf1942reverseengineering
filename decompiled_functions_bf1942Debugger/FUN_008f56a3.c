/*
 * Program: BF1942_r.exe
 * Function: FUN_008f56a3
 * Entry: 008f56a3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f56a3(void)

{
  if ((_DAT_00d39ef0 & 1) == 0) {
    _DAT_00d39ef0 = _DAT_00d39ef0 | 1;
    FUN_009019b3("dice::meme::ButtonEvent");
    _DAT_00d39ee0 = &PTR_LAB_00bb8ee4;
    _atexit(FUN_00af035b);
  }
  return &DAT_00d39ee0;
}


