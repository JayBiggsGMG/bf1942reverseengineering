/*
 * Program: Battlefield 1942
 * Function: FUN_005b3168
 * Entry: 005b3168
 * Naming: address-based
 */


undefined8 FUN_005b3168(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::runNextLevel();
  }
  return 0;
}


