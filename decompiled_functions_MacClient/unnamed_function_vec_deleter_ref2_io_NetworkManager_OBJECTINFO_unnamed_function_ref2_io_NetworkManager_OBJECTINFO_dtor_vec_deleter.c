/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>::~__vec_deleter
 * Entry: 0084a7c4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,
   std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
::~__vec_deleter(__vec_deleter<dice::ref2::io::NetworkManager::OBJECTINFO,std::allocator<dice::ref2::io::NetworkManager::OBJECTINFO>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


