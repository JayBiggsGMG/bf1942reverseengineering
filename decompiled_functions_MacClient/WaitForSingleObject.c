/*
 * Program: Battlefield 1942
 * Function: _WaitForSingleObject
 * Entry: 00023aa8
 * Naming: semantic
 */


undefined8 _WaitForSingleObject(undefined4 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)*param_1)();
  }
  return uVar1;
}


