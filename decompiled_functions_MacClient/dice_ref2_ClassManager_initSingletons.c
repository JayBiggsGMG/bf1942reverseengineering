/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::initSingletons
 * Entry: 00390dd0
 * Naming: semantic
 */


/* dice::ref2::ClassManager::initSingletons() */

void __thiscall dice::ref2::ClassManager::initSingletons(ClassManager *this)

{
  ClassManager *local_20 [8];
  
  local_20[0] = *(ClassManager **)(this + 0x34);
  while (local_20[0] != this + 0x30) {
    createSingleton(this,(string *)(local_20[0] + 0xc),(SingletonInfo *)(local_20[0] + 0x18));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  this[0x38] = (ClassManager)0x1;
  return;
}


