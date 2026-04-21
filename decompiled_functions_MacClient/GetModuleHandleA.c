/*
 * Program: Battlefield 1942
 * Function: _GetModuleHandleA
 * Entry: 00023bd4
 * Naming: semantic
 */


undefined8 _GetModuleHandleA(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = _CFBundleGetMainBundle();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


