/*
 * Program: Battlefield 1942
 * Function: FUN_00048474
 * Entry: 00048474
 * Naming: address-based
 */


undefined8 FUN_00048474(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  }
  return 0;
}


