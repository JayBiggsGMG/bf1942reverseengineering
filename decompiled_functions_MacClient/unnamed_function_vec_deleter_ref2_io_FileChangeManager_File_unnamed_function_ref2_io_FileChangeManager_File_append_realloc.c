/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>::append_realloc
 * Entry: 0084d83c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> >::append_realloc(unsigned long,
   dice::ref2::io::FileChangeManager::File const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
     ::append_realloc(__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                      *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar5 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar6 = operator_new(iVar5 * 0x1c);
  if (pvVar6 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  uVar1 = *param_3;
  uVar2 = param_3[4];
  local_24 = *(int *)(param_1 + 4);
  uVar3 = param_3[5];
  uVar4 = param_3[6];
  puVar7 = (undefined4 *)((int)pvVar6 + local_24 * 0x1c);
  local_30 = pvVar6;
  local_28 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = uVar1;
      string::string((string *)(puVar7 + 1),(string *)(param_3 + 1));
      puVar7[4] = uVar2;
      puVar7[6] = uVar4;
      puVar7[5] = uVar3;
    }
    puVar7 = puVar7 + 7;
    local_2c = local_2c + 1;
  }
  puVar7 = *(undefined4 **)param_1;
  puVar10 = puVar7 + *(int *)(param_1 + 4) * 7;
  puVar9 = (undefined4 *)((int)local_30 + *(int *)(param_1 + 4) * 0x1c);
  while( true ) {
    if (puVar10 <= puVar7) break;
    puVar8 = puVar9 + -7;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = puVar10[-7];
      string::string((string *)(puVar9 + -6),(string *)(puVar10 + -6));
      puVar9[-3] = puVar10[-3];
      uVar1 = puVar10[-2];
      puVar9[-1] = puVar10[-1];
      puVar9[-2] = uVar1;
    }
    local_24 = local_24 + -1;
    local_2c = local_2c + 1;
    puVar10 = puVar10 + -7;
    puVar9 = puVar8;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_30;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_2c;
  local_30 = (void *)uVar2;
  local_2c = uVar3;
  local_28 = uVar1;
  __vec_deleter_helper<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
              *)&local_30);
  return;
}


