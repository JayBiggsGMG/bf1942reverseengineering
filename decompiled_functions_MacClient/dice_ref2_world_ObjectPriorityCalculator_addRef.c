/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectPriorityCalculator::addRef
 * Entry: 00833d40
 * Naming: semantic
 */


/* dice::ref2::world::ObjectPriorityCalculator::addRef() */

longlong __thiscall
dice::ref2::world::ObjectPriorityCalculator::addRef(ObjectPriorityCalculator *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


