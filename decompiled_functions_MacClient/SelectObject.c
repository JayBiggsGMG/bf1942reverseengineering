/*
 * Program: Battlefield 1942
 * Function: _SelectObject
 * Entry: 00027360
 * Naming: semantic
 */


undefined8 _SelectObject(ulonglong param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (((param_1 & 0xffffffff) == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)*param_2)(param_2,param_1);
  }
  return uVar1;
}


