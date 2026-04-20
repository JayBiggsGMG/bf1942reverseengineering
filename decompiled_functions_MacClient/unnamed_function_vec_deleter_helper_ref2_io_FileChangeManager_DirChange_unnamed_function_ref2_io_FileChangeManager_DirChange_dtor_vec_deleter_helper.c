/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>::~__vec_deleter_helper
 * Entry: 0084dd0c
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
           *this)

{
  string *psVar1;
  string *this_00;
  
  psVar1 = (string *)(*(int *)this + *(int *)(this + 0xc) * 0x10);
  this_00 = psVar1 + *(int *)(this + 4) * 0x10;
  while (psVar1 < this_00) {
    this_00 = this_00 + -0x10;
    string::~string(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
                    *)this);
  return;
}


