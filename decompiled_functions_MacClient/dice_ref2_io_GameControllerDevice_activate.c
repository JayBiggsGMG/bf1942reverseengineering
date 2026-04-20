/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::activate
 * Entry: 00281dd8
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::activate() */

bool __thiscall dice::ref2::io::GameControllerDevice::activate(GameControllerDevice *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + 0x3c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))();
    this[0xb0] = SUB81((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25,0);
  }
  return piVar1 != (int *)0x0;
}


