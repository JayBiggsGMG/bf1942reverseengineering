/*
 * Program: Battlefield 1942
 * Function: dice::Timer::reset
 * Entry: 003901d8
 * Naming: semantic
 */


/* dice::Timer::reset(double) */

void dice::Timer::reset(double param_1)

{
  int in_r3;
  undefined4 uVar1;
  undefined4 in_r4;
  
  uVar1 = PerformanceCounter::getCount();
  *(undefined4 *)(in_r3 + 8) = in_r4;
  *(undefined4 *)(in_r3 + 4) = uVar1;
  uVar1 = FUN_007a4a20(param_1 / *(double *)(in_r3 + 0x24));
  *(undefined4 *)(in_r3 + 0x10) = in_r4;
  *(undefined4 *)(in_r3 + 0xc) = uVar1;
  update();
  return;
}


