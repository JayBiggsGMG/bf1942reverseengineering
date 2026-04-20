/*
 * Program: Battlefield 1942
 * Function: FUN_0025d1bc
 * Entry: 0025d1bc
 * Naming: address-based
 */


undefined8 FUN_0025d1bc(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::rend::shaderManager + 0x14))();
  }
  return 0;
}


