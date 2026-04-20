/*
 * Program: Battlefield 1942
 * Function: FUN_0011af14
 * Entry: 0011af14
 * Naming: address-based
 */


undefined8 FUN_0011af14(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_0011a360();
    dice::ref2::world::BFSoldier::showAnimationStateInfo();
  }
  return 0;
}


