/*
 * Program: Battlefield 1942
 * Function: FUN_0039db60
 * Entry: 0039db60
 * Naming: address-based
 */


undefined8 FUN_0039db60(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::disableAllTimers(dice::ref2::profiler);
  }
  return 0;
}


