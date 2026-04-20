// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File_const*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File*>
// Cleaned: FileChangeManager::File
// Address: 0x084237F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FileChangeManager::File*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File
   const*, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   dice::ref2::io::FileChangeManager::File*>(__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File
   const*, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File const*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >,
   dice::ref2::io::FileChangeManager::File*, __false_type) */

File * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File_const*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File*>
                 (undefined4 *param_1,undefined4 *param_2,File *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (File *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      string::string((string *)(param_3 + 4),(string *)(param_1 + 1));
      uVar1 = param_1[4];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined4 *)(param_3 + 0x10) = uVar1;
    }
    param_3 = param_3 + 0x14;
  }
  return param_3;
}

