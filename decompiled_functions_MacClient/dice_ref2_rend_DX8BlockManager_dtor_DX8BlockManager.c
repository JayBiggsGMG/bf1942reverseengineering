/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::~DX8BlockManager
 * Entry: 0024f980
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::~DX8BlockManager() */

void __thiscall dice::ref2::rend::DX8BlockManager::~DX8BlockManager(DX8BlockManager *this)

{
  releaseBlockClusters(this);
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 8))();
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
    *(undefined4 *)this = 0;
  }
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
                     *)(this + 8));
  return;
}


