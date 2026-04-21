/*
 * Program: Battlefield 1942
 * Function: FUN_0039da34
 * Entry: 0039da34
 * Naming: address-based
 */


undefined8 FUN_0039da34(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::enableAllTimers(dice::ref2::profiler);
  }
  return 0;
}


