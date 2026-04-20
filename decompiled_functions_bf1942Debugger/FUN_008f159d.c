/*
 * Program: BF1942_r.exe
 * Function: FUN_008f159d
 * Entry: 008f159d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f159d(void)

{
  if ((_DAT_00d39d28 & 1) == 0) {
    _DAT_00d39d28 = _DAT_00d39d28 | 1;
    FUN_009019b3("dice::meme::BfOccupiedVehicleData");
    _DAT_00d39d18 = &PTR_LAB_00bb7ffc;
    _atexit((_func_4879 *)&LAB_00af02ab);
  }
  return &DAT_00d39d18;
}


