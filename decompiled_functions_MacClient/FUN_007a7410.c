/*
 * Program: Battlefield 1942
 * Function: FUN_007a7410
 * Entry: 007a7410
 * Naming: address-based
 */


void FUN_007a7410(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 0x148) != 0) {
      FUN_007a7410();
    }
    if (*(int *)((int)param_1 + 0x14c) != 0) {
      FUN_007a7410();
    }
    _free(param_1);
    return;
  }
  return;
}


