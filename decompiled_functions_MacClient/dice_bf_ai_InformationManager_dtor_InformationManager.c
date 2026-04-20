/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationManager::~InformationManager
 * Entry: 008ea918
 * Naming: semantic
 */


/* dice::bf::ai::InformationManager::~InformationManager() */

void __thiscall dice::bf::ai::InformationManager::~InformationManager(InformationManager *this)

{
  SpHandlePool<dice::bf::ai::Information,65535> *this_00;
  
  this_00 = *(SpHandlePool<dice::bf::ai::Information,65535> **)this;
  if (this_00 != (SpHandlePool<dice::bf::ai::Information,65535> *)0x0) {
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::~SpHandlePool(this_00);
    operator_delete(this_00);
  }
  return;
}


