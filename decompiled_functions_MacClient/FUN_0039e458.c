/*
 * Program: Battlefield 1942
 * Function: FUN_0039e458
 * Entry: 0039e458
 * Naming: address-based
 */


undefined8 FUN_0039e458(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(uint **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::disableVTuneForTimer(dice::ref2::profiler,uVar1);
  }
  return 0;
}


