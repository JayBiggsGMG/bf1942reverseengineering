// Original: __uninitialized_fill_n_aux<dice::ref2::io::FileChangeManager::File*,unsigned_int,dice::ref2::io::FileChangeManager::File>
// Cleaned: FileChangeManager::File
// Address: 0x08424140


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FileChangeManager::File*
   std::__uninitialized_fill_n_aux<dice::ref2::io::FileChangeManager::File*, unsigned int,
   dice::ref2::io::FileChangeManager::File>(dice::ref2::io::FileChangeManager::File*, unsigned int,
   dice::ref2::io::FileChangeManager::File const&, __false_type) */

File * std::
       __uninitialized_fill_n_aux<dice::ref2::io::FileChangeManager::File*,unsigned_int,dice::ref2::io::FileChangeManager::File>
                 (File *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (File *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      string::string((string *)(param_1 + 4),(string *)(param_3 + 1));
      uVar1 = param_3[4];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
    param_1 = param_1 + 0x14;
  }
  return param_1;
}

