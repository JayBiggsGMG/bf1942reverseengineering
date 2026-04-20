// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x081AAD90


/* dice::ref2::world::ObjectPriorityCalculator::queryInterface(unsigned int) const */

ObjectPriorityCalculator * __thiscall
dice::ref2::world::ObjectPriorityCalculator::queryInterface
          (ObjectPriorityCalculator *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ObjectPriorityCalculator *)((param_1 != IID_IObjectPriorityCalculator) - 1 & (uint)this)
    ;
  }
  return this;
}

