/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>::~__vec_deleter_helper
 * Entry: 0084dd88
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x1c;
  for (uVar2 = uVar1 + *(int *)(this + 4) * 0x1c; uVar1 < uVar2; uVar2 = uVar2 - 0x1c) {
    string::~string((string *)(uVar2 - 0x18));
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                    *)this);
  return;
}


