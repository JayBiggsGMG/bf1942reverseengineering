// Original: addRef
// Cleaned: addRef
// Address: 0x081AAD50


/* dice::ref2::world::ObjectPriorityCalculator::addRef() */

void __thiscall dice::ref2::world::ObjectPriorityCalculator::addRef(ObjectPriorityCalculator *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

