/*
 * Program: BF1942_r.exe
 * Function: FUN_008eacae
 * Entry: 008eacae
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eacae(void)

{
  if ((_DAT_00d399c8 & 1) == 0) {
    _DAT_00d399c8 = _DAT_00d399c8 | 1;
    FUN_009019b3("dice::meme::BfStyle2");
    _DAT_00d399b8 = &PTR_LAB_00bb649c;
    _atexit(FUN_00af0182);
  }
  return &DAT_00d399b8;
}


