// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,unsigned_int,dice::ref2::io::FileChangeManager::File>
// Cleaned: FileChangeManager::File
// Address: 0x08424280


/* __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >, unsigned int,
   dice::ref2::io::FileChangeManager::File>(__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >, unsigned int,
   dice::ref2::io::FileChangeManager::File const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,unsigned_int,dice::ref2::io::FileChangeManager::File>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      string::string((string *)(puVar1 + 1),(string *)(param_4 + 1));
      uVar2 = param_4[4];
      puVar1[2] = param_4[2];
      puVar1[3] = param_4[3];
      puVar1[4] = uVar2;
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 0x14;
  }
  return param_1;
}

