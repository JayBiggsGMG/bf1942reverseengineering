/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice4ref22io17FileChangeManager4FileESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
 * Entry: 0084d728
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice4ref22io17FileChangeManager4FileESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
               (__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  
  uVar2 = (int)param_3 - (int)param_2;
  lVar3 = (longlong)((int)uVar2 / 0x1c + ((int)uVar2 >> 0x1f)) + (ulonglong)(uVar2 >> 0x1f);
  if (lVar3 != 0) {
    std::
    __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
    ::allocate(param_1,(ulong)lVar3);
    puVar4 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 7) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *param_2;
        std::string::string((string *)(puVar4 + 1),(string *)(param_2 + 1));
        puVar4[4] = param_2[4];
        uVar1 = param_2[5];
        puVar4[6] = param_2[6];
        puVar4[5] = uVar1;
      }
      puVar4 = puVar4 + 7;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


