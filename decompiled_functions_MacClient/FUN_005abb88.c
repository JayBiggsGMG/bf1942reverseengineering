/*
 * Program: Battlefield 1942
 * Function: FUN_005abb88
 * Entry: 005abb88
 * Naming: address-based
 */


undefined8 FUN_005abb88(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::toggleGamePause(dice::bf::setup,1);
  }
  return 0;
}


