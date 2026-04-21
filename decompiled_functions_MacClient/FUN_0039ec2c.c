/*
 * Program: Battlefield 1942
 * Function: FUN_0039ec2c
 * Entry: 0039ec2c
 * Naming: address-based
 */


undefined8 FUN_0039ec2c(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar1 = **(uint **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::Profiler::disableGraphForTimer(dice::ref2::profiler,uVar1);
  }
  return 0;
}


