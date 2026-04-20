/*
 * Program: BF1942_r.exe
 * Function: FUN_008eac6f
 * Entry: 008eac6f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eac6f(void)

{
  if ((_DAT_00d399b4 & 1) == 0) {
    _DAT_00d399b4 = _DAT_00d399b4 | 1;
    FUN_009019b3("dice::meme::BfCenterStyle");
    _DAT_00d399a4 = &PTR_LAB_00bb647c;
    _atexit(FUN_00af0177);
  }
  return &DAT_00d399a4;
}


