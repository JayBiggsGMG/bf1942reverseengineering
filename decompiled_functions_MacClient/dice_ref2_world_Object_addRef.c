/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Object::addRef
 * Entry: 00815bd4
 * Naming: semantic
 */


/* dice::ref2::world::Object::addRef() */

longlong __thiscall dice::ref2::world::Object::addRef(Object *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xdc);
  *(int *)(this + 0xdc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


