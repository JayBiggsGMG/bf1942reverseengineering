/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::deActivate
 * Entry: 00281e34
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::deActivate() */

bool __thiscall dice::ref2::io::GameControllerDevice::deActivate(GameControllerDevice *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
    this[0xb0] = (GameControllerDevice)0x0;
  }
  return piVar1 != (int *)0x0;
}


