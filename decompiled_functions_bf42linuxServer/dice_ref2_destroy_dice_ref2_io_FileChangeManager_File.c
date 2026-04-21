// Original: __destroy_aux<dice::ref2::io::FileChangeManager::File*>
// Cleaned: FileChangeManager::File
// Address: 0x084245C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__destroy_aux<dice::ref2::io::FileChangeManager::File*>(dice::ref2::io::FileChangeManager::File*,
   dice::ref2::io::FileChangeManager::File*, __false_type) */

void std::__destroy_aux<dice::ref2::io::FileChangeManager::File*>(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    iVar3 = *(int *)(param_1 + 4);
    LOCK();
    piVar1 = (int *)(iVar3 + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
    }
  }
  return;
}

