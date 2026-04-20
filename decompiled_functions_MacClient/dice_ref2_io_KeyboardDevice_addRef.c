/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::addRef
 * Entry: 0084c37c
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::addRef() */

longlong __thiscall dice::ref2::io::KeyboardDevice::addRef(KeyboardDevice *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


