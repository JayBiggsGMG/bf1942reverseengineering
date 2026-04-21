/*
 * Program: Battlefield 1942
 * Function: FUN_0019fcb8
 * Entry: 0019fcb8
 * Naming: address-based
 */


undefined8 FUN_0019fcb8(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::world::objectManager + 100))();
  }
  return 0;
}


