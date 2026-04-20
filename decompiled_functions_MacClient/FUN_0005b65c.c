/*
 * Program: Battlefield 1942
 * Function: FUN_0005b65c
 * Entry: 0005b65c
 * Naming: address-based
 */


undefined8 FUN_0005b65c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::SoundManager::playInAvailable();
  }
  return 0;
}


