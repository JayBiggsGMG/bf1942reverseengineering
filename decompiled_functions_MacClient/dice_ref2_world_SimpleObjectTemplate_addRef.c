/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::addRef
 * Entry: 00811fd0
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::addRef() */

longlong __thiscall dice::ref2::world::SimpleObjectTemplate::addRef(SimpleObjectTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x54);
  *(int *)(this + 0x54) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


