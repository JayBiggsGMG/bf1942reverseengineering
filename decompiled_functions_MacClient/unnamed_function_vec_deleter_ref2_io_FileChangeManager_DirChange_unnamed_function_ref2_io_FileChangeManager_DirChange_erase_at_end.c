/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>::erase_at_end
 * Entry: 0084d55c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  string *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (string *)(*param_1 + iVar1 * 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0x10;
    string::~string(this);
  }
  return;
}


