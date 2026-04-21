/*
 * Program: Battlefield 1942
 * Function: FUN_003a0c70
 * Entry: 003a0c70
 * Naming: address-based
 */


undefined8 FUN_003a0c70(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(uint **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::stopTimer((Profiler *)&dice::ref2::consoleProfiler,uVar1);
  }
  return 0;
}


