/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::activate
 * Entry: 00283550
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::activate() */

bool __thiscall dice::ref2::io::KeyboardDevice::activate(KeyboardDevice *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(this + 0x20c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x1c))();
    this[0x214] = SUB81((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25,0);
  }
  return piVar1 != (int *)0x0;
}


