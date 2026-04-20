/*
 * Program: Battlefield 1942
 * Function: _ReleaseDC
 * Entry: 0002b734
 * Naming: semantic
 */


undefined8 _ReleaseDC(undefined8 param_1,HDC_Mac *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (HDC_Mac *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = HDC_Mac::Delete(param_2);
  }
  return uVar1;
}


