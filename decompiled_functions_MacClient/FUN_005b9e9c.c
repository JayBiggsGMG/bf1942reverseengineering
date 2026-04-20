/*
 * Program: Battlefield 1942
 * Function: FUN_005b9e9c
 * Entry: 005b9e9c
 * Naming: address-based
 */


undefined8 FUN_005b9e9c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::Setup::toggleDebugMap();
  }
  return 0;
}


