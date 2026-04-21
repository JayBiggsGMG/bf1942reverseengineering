// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x083602E0


/* dice::ref2::ClassManager::queryInterface(unsigned int) const */

ClassManager * __thiscall dice::ref2::ClassManager::queryInterface(ClassManager *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ClassManager *)((param_1 != IID_IClassManager) - 1 & (uint)this);
  }
  return this;
}

