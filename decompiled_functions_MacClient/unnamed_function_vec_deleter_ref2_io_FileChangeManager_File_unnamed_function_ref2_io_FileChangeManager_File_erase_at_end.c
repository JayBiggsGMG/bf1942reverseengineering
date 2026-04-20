/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>::erase_at_end
 * Entry: 0084d178
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
     ::erase_at_end(int *param_1,int param_2)

{
  string *this;
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0x1c;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = (string *)(iVar1 + -0x18);
    iVar1 = iVar1 + -0x1c;
    string::~string(this);
  }
  return;
}


