/*
 * Program: Battlefield 1942
 * Function: _CloseHandle
 * Entry: 00023a54
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00023a94) */

undefined8 _CloseHandle(int *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 == (int *)0xffffffff) || (param_1 == (int *)0x0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))();
  }
  return uVar1;
}


