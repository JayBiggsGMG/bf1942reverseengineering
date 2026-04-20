/*
 * Program: BF1942_r.exe
 * Function: FUN_008f155e
 * Entry: 008f155e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f155e(void)

{
  if ((_DAT_00d39d14 & 1) == 0) {
    _DAT_00d39d14 = _DAT_00d39d14 | 1;
    FUN_009019b3("dice::meme::BfOccupiedVehicleNode");
    _DAT_00d39d04 = &PTR_LAB_00bb7fdc;
    _atexit((_func_4879 *)&LAB_00af02a0);
  }
  return &DAT_00d39d04;
}


