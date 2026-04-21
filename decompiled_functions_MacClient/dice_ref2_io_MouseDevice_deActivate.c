/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::deActivate
 * Entry: 00284150
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::deActivate() */

bool __thiscall dice::ref2::io::MouseDevice::deActivate(MouseDevice *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
    this[0x3c] = (MouseDevice)0x0;
  }
  return piVar1 != (int *)0x0;
}


