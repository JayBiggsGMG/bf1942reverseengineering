/*
 * Program: Battlefield 1942
 * Function: FUN_0039dd98
 * Entry: 0039dd98
 * Naming: address-based
 */


undefined8 FUN_0039dd98(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(uint **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::enableTimer(dice::ref2::profiler,uVar1);
  }
  return 0;
}


