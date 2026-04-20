/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9e09
 * Entry: 008e9e09
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e9e09(void)

{
  if ((_DAT_00d39940 & 1) == 0) {
    _DAT_00d39940 = _DAT_00d39940 | 1;
    FUN_009019b3("dice::meme::BfMultiplyColorEffect");
    _DAT_00d39930 = &PTR_LAB_00bb6000;
    _atexit(FUN_00af014b);
  }
  return &DAT_00d39930;
}


