/*
 * Program: BF1942_r.exe
 * Function: FUN_008e9e87
 * Entry: 008e9e87
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008e9e87(void)

{
  if ((_DAT_00d39968 & 1) == 0) {
    _DAT_00d39968 = _DAT_00d39968 | 1;
    FUN_009019b3("dice::meme::BfAddSubNextEffectNode");
    _DAT_00d39958 = &PTR_LAB_00bb6040;
    _atexit(FUN_00af0161);
  }
  return &DAT_00d39958;
}


