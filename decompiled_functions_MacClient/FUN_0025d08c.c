/*
 * Program: Battlefield 1942
 * Function: FUN_0025d08c
 * Entry: 0025d08c
 * Naming: address-based
 */


undefined8 FUN_0025d08c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::rend::textureManager + 0x24))();
  }
  return 0;
}


