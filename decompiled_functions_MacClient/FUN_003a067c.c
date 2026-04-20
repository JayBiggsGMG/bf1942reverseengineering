/*
 * Program: Battlefield 1942
 * Function: FUN_003a067c
 * Entry: 003a067c
 * Naming: address-based
 */


undefined8 FUN_003a067c(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::stopGlobalTimer((Profiler *)&dice::ref2::consoleProfiler);
  }
  return 0;
}


