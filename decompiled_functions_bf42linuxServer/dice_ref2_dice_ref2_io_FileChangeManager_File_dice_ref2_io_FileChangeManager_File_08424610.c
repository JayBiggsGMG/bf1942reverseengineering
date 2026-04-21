// Original: __copy<dice::ref2::io::FileChangeManager::File*,dice::ref2::io::FileChangeManager::File*>
// Cleaned: FileChangeManager::File
// Address: 0x08424610


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::io::FileChangeManager::File* std::__copy<dice::ref2::io::FileChangeManager::File*,
   dice::ref2::io::FileChangeManager::File*>(dice::ref2::io::FileChangeManager::File*,
   dice::ref2::io::FileChangeManager::File*, dice::ref2::io::FileChangeManager::File*,
   std::random_access_iterator_tag) */

File * std::
       __copy<dice::ref2::io::FileChangeManager::File*,dice::ref2::io::FileChangeManager::File*>
                 (undefined4 *param_1,int param_2,File *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (iVar2 = (param_2 - (int)param_1 >> 2) * -0x33333333; 0 < iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)param_3 = *param_1;
    string::assign((string *)(param_3 + 4));
    uVar1 = param_1[4];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    *(undefined4 *)(param_3 + 0xc) = param_1[3];
    *(undefined4 *)(param_3 + 0x10) = uVar1;
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  }
  return param_3;
}

