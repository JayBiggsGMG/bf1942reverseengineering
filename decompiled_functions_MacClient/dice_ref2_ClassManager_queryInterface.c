/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::queryInterface
 * Entry: 0087d630
 * Naming: semantic
 */


/* dice::ref2::ClassManager::queryInterface(unsigned int) const */

ClassManager * __thiscall dice::ref2::ClassManager::queryInterface(ClassManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x9c44)) {
    this = (ClassManager *)0x0;
  }
  return this;
}


