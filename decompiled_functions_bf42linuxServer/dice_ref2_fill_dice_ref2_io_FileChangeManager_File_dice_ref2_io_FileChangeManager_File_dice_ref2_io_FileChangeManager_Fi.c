// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File>
// Cleaned: FileChangeManager::File
// Address: 0x08424080


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   dice::ref2::io::FileChangeManager::File>(__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   dice::ref2::io::FileChangeManager::File const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    string::assign((string *)(param_1 + 1));
    uVar1 = param_3[4];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = uVar1;
  }
  return;
}

