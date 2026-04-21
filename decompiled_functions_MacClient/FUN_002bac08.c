/*
 * Program: Battlefield 1942
 * Function: FUN_002bac08
 * Entry: 002bac08
 * Naming: address-based
 */


undefined8 FUN_002bac08(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    (**(code **)(*dice::ref2::io::resourceManager + 0x28))();
  }
  return 0;
}


