/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineTemplate::addRef
 * Entry: 0080742c
 * Naming: semantic
 */


/* dice::ref2::world::EngineTemplate::addRef() */

longlong __thiscall dice::ref2::world::EngineTemplate::addRef(EngineTemplate *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 500);
  *(int *)(this + 500) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


