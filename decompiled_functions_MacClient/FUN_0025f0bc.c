/*
 * Program: Battlefield 1942
 * Function: FUN_0025f0bc
 * Entry: 0025f0bc
 * Naming: address-based
 */


undefined8 FUN_0025f0bc(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 1) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::rend::shaderManager + 0x6c))();
  }
  return 0;
}


