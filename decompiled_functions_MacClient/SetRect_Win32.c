/*
 * Program: Battlefield 1942
 * Function: _SetRect_Win32
 * Entry: 0002bac8
 * Naming: semantic
 */


undefined8
_SetRect_Win32(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return 1;
}


