/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::activate
 * Entry: 002840f4
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::activate() */

bool __thiscall dice::ref2::io::MouseDevice::activate(MouseDevice *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + 0x54);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))();
    this[0x3c] = SUB81((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25,0);
  }
  return piVar1 != (int *)0x0;
}


