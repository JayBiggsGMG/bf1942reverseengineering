/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::queryInterface
 * Entry: 00847094
 * Naming: semantic
 */


/* dice::ref2::io::CacheManager::queryInterface(unsigned int) const */

CacheManager * __thiscall
dice::ref2::io::CacheManager::queryInterface(CacheManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x485d1efe)) {
    this = (CacheManager *)0x0;
  }
  return this;
}


