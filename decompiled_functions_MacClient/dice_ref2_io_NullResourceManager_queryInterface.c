/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullResourceManager::queryInterface
 * Entry: 008547c8
 * Naming: semantic
 */


/* dice::ref2::io::NullResourceManager::queryInterface(unsigned int) const */

NullResourceManager * __thiscall
dice::ref2::io::NullResourceManager::queryInterface(NullResourceManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x90c80ffd)) {
    this = (NullResourceManager *)0x0;
  }
  return this;
}


