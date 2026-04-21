/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionModule::addRef
 * Entry: 0085b2e4
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionModule::addRef() */

longlong __thiscall dice::ref2::geom::CollisionModule::addRef(CollisionModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


