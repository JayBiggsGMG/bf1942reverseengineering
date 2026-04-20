/*
 * Program: Battlefield 1942
 * Function: FUN_0005b570
 * Entry: 0005b570
 * Naming: address-based
 */


undefined8 FUN_0005b570(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::bf::SoundManager::playInSoftware();
  }
  return 0;
}


