/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::~CacheManager
 * Entry: 00274a84
 * Naming: semantic
 */


/* dice::ref2::io::CacheManager::~CacheManager() */

void __thiscall dice::ref2::io::CacheManager::~CacheManager(CacheManager *this)

{
  *(undefined ***)this = &PTR_addRef_00919f48;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  operator_delete(this);
  return;
}


