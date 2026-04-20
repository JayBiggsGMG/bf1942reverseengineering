/*
 * Program: Battlefield 1942
 * Function: FUN_003a0580
 * Entry: 003a0580
 * Naming: address-based
 */


undefined8 FUN_003a0580(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::startGlobalTimer((Profiler *)&dice::ref2::consoleProfiler);
  }
  return 0;
}


