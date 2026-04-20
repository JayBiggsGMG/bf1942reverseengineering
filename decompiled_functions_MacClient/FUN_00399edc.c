/*
 * Program: Battlefield 1942
 * Function: FUN_00399edc
 * Entry: 00399edc
 * Naming: address-based
 */


undefined8 FUN_00399edc(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::LoadStat::resetLoadStats(dice::ref2::loadStat);
  }
  return 0;
}


