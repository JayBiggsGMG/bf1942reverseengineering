/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>::append_realloc
 * Entry: 0084d9d4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> >::append_realloc(unsigned long,
   dice::ref2::io::FileChangeManager::DirChange const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
     ::append_realloc(__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
                      *param_1,ulong param_2,string *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  string *psVar6;
  string *psVar7;
  string *this;
  string *psVar8;
  double dVar9;
  void *local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  iVar4 = grow_by(param_1,param_2);
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  pvVar5 = operator_new(iVar4 << 4);
  if (pvVar5 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  dVar9 = (double)*(float *)(param_3 + 0xc);
  local_34 = *(int *)(param_1 + 4);
  psVar6 = (string *)((int)pvVar5 + local_34 * 0x10);
  local_40 = pvVar5;
  local_38 = iVar4;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (psVar6 != (string *)0x0) {
      string::string(psVar6,param_3);
      *(float *)(psVar6 + 0xc) = (float)dVar9;
    }
    psVar6 = psVar6 + 0x10;
    local_3c = local_3c + 1;
  }
  psVar6 = *(string **)param_1;
  psVar7 = psVar6 + *(int *)(param_1 + 4) * 0x10;
  psVar8 = (string *)((int)local_40 + *(int *)(param_1 + 4) * 0x10);
  while( true ) {
    if (psVar7 <= psVar6) break;
    this = psVar8 + -0x10;
    if (this != (string *)0x0) {
      string::string(this,psVar7 + -0x10);
      *(undefined4 *)(psVar8 + -4) = *(undefined4 *)(psVar7 + -4);
    }
    local_34 = local_34 + -1;
    local_3c = local_3c + 1;
    psVar7 = psVar7 + -0x10;
    psVar8 = this;
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_38;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_40;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_3c;
  local_40 = (void *)uVar2;
  local_3c = uVar3;
  local_38 = uVar1;
  __vec_deleter_helper<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
              *)&local_40);
  return;
}


