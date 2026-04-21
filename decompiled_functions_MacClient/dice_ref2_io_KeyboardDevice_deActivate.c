/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::deActivate
 * Entry: 002835ac
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::deActivate() */

bool __thiscall dice::ref2::io::KeyboardDevice::deActivate(KeyboardDevice *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x20c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
    this[0x214] = (KeyboardDevice)0x0;
  }
  return piVar1 != (int *)0x0;
}


