/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>::append
 * Entry: 0084d1dc
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> >::append(unsigned long,
   dice::ref2::io::FileChangeManager::File const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
     ::append(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    append_realloc();
  }
  else {
    uVar1 = *param_3;
    uVar2 = param_3[4];
    uVar3 = param_3[5];
    uVar4 = param_3[6];
    puVar5 = (undefined4 *)(*param_1 + param_1[1] * 0x1c);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar1;
        string::string((string *)(puVar5 + 1),(string *)(param_3 + 1));
        puVar5[4] = uVar2;
        puVar5[6] = uVar4;
        puVar5[5] = uVar3;
      }
      puVar5 = puVar5 + 7;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


