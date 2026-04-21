/*
 * Program: Battlefield 1942
 * Function: FUN_0053ad48
 * Entry: 0053ad48
 * Naming: address-based
 */


undefined8 FUN_0053ad48(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::world::materialManager + 0x70))();
  }
  return 0;
}


