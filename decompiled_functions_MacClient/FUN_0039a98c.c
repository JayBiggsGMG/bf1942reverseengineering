/*
 * Program: Battlefield 1942
 * Function: FUN_0039a98c
 * Entry: 0039a98c
 * Naming: address-based
 */


undefined8 FUN_0039a98c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_00395b00();
  }
  return 0;
}


