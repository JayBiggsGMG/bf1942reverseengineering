// Original: release
// Cleaned: release
// Address: 0x081AAD60


/* dice::ref2::world::ObjectPriorityCalculator::release() */

int __thiscall dice::ref2::world::ObjectPriorityCalculator::release(ObjectPriorityCalculator *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

