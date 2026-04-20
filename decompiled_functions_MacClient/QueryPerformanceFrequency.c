/*
 * Program: Battlefield 1942
 * Function: _QueryPerformanceFrequency
 * Entry: 00024064
 * Naming: semantic
 */


undefined8 _QueryPerformanceFrequency(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    GetMacTimingPerformanceFrequency();
    uVar1 = FUN_007a4a20();
    param_1[1] = param_2;
    *param_1 = uVar1;
  }
  return 1;
}


