/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NullCacheManager::queryInterface
 * Entry: 008546b4
 * Naming: semantic
 */


/* dice::ref2::io::NullCacheManager::queryInterface(unsigned int) const */

NullCacheManager * __thiscall
dice::ref2::io::NullCacheManager::queryInterface(NullCacheManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x485d1efe)) {
    this = (NullCacheManager *)0x0;
  }
  return this;
}


