/*
 * Program: BF1942_r.exe
 * Function: FUN_008ead2c
 * Entry: 008ead2c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ead2c(void)

{
  if ((_DAT_00d399f0 & 1) == 0) {
    _DAT_00d399f0 = _DAT_00d399f0 | 1;
    FUN_009019b3("dice::meme::BfLeftOutlineStyle");
    _DAT_00d399e0 = &PTR_LAB_00bb64dc;
    _atexit(FUN_00af0198);
  }
  return &DAT_00d399e0;
}


