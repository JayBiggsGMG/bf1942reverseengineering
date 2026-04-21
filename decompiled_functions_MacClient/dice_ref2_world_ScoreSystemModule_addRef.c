/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreSystemModule::addRef
 * Entry: 0088a2f0
 * Naming: semantic
 */


/* dice::ref2::world::ScoreSystemModule::addRef() */

longlong __thiscall dice::ref2::world::ScoreSystemModule::addRef(ScoreSystemModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


