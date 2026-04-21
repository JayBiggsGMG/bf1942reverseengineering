/*
 * Program: Battlefield 1942
 * Function: FUN_0058e70c
 * Entry: 0058e70c
 * Naming: address-based
 */


undefined8 FUN_0058e70c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_0058e74c();
  }
  return 0;
}


