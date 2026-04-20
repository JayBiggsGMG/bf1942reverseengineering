/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IBotManager::~IBotManager
 * Entry: 0071d22c
 * Naming: semantic
 */


/* dice::bf::ai::IBotManager::~IBotManager() */

void __thiscall dice::bf::ai::IBotManager::~IBotManager(IBotManager *this)

{
  *(undefined ***)this = &PTR__IBotManager_00945868;
  instance = 0;
  operator_delete(this);
  return;
}


