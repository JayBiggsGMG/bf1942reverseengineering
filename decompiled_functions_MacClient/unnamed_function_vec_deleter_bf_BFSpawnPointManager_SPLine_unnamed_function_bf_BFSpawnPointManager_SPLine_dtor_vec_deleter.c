/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>::~__vec_deleter
 * Entry: 00886ad8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::BFSpawnPointManager::SPLine,
   std::allocator<dice::bf::BFSpawnPointManager::SPLine> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
::~__vec_deleter(__vec_deleter<dice::bf::BFSpawnPointManager::SPLine,std::allocator<dice::bf::BFSpawnPointManager::SPLine>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


