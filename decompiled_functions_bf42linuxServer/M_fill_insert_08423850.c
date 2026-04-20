// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08423850


/* std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >, unsigned int,
   dice::ref2::io::FileChangeManager::File const&) */

void __thiscall
std::
vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
::_M_fill_insert(vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  string *this_00;
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_stack_ffffff84;
  ushort uVar11;
  uint local_60;
  uint local_58;
  undefined4 *local_54;
  undefined4 local_50 [5];
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  puVar10 = param_4;
  if (param_3 != 0) {
    iVar5 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar5 >> 2) * -0x33333333) < param_3) {
      puVar7 = &param_3;
      local_58 = (iVar5 - *(int *)this >> 2) * -0x33333333;
      if (param_3 <= local_58) {
        puVar7 = &local_58;
      }
      iVar5 = local_58 + *puVar7;
      local_60 = 0;
      if (iVar5 != 0) {
        in_stack_ffffff84 = iVar5 * 0x14;
        local_60 = __default_alloc_template<true,0>::allocate(in_stack_ffffff84);
      }
      uVar9 = local_60;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>
                (local_50,*(undefined4 *)this,param_2,local_60,in_stack_ffffff84 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,unsigned_int,dice::ref2::io::FileChangeManager::File>
                (local_50,local_50[0],param_3,puVar10,uVar9 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>
                (local_50,param_2,*(undefined4 *)(this + 4),local_50[0],(uint)puVar10 & 0xffff0000);
      pvVar8 = *(void **)this;
      pvVar2 = *(void **)(this + 4);
      if (pvVar8 != pvVar2) {
        do {
          this_00 = (string *)((int)pvVar8 + 4);
          pvVar8 = (void *)((int)pvVar8 + 0x14);
          string::~string(this_00);
        } while (pvVar8 != pvVar2);
        pvVar8 = *(void **)this;
      }
      iVar6 = *(int *)(this + 8) - (int)pvVar8 >> 2;
      if (iVar6 * -0x33333333 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar8,iVar6 * 4);
      }
      *(uint *)this = local_60;
      *(undefined4 *)(this + 4) = local_50[0];
      *(uint *)(this + 8) = local_60 + iVar5 * 0x14;
    }
    else {
      local_3c = *param_4;
      string::string((string *)&local_38,(string *)(param_4 + 1));
      local_2c = puVar10[4];
      local_34 = puVar10[2];
      local_30 = puVar10[3];
      puVar10 = *(undefined4 **)(this + 4);
      iVar6 = (int)puVar10 - param_2 >> 2;
      uVar11 = (ushort)((uint)iVar5 >> 0x10);
      if (param_3 < (uint)(iVar6 * -0x33333333)) {
        __uninitialized_copy_aux<dice::ref2::io::FileChangeManager::File*,dice::ref2::io::FileChangeManager::File*>
                  (puVar10 + param_3 * -5,puVar10,puVar10,(uint)uVar11 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x14;
        uVar9 = ((int)(puVar10 + param_3 * -5) - param_2 >> 2) * -0x33333333;
        local_54 = puVar10;
        puVar10 = puVar10 + param_3 * -5;
        for (; 0 < (int)uVar9; uVar9 = uVar9 - 1) {
          local_54[-5] = puVar10[-5];
          string::assign((string *)(local_54 + -4));
          uVar3 = puVar10[-1];
          local_54[-3] = puVar10[-3];
          uVar4 = puVar10[-2];
          local_54[-1] = uVar3;
          local_54[-2] = uVar4;
          local_54 = local_54 + -5;
          puVar10 = puVar10 + -5;
        }
        puVar10 = (undefined4 *)(param_2 + param_3 * 0x14);
      }
      else {
        uVar9 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::io::FileChangeManager::File*,unsigned_int,dice::ref2::io::FileChangeManager::File>
                  (puVar10,param_3 + iVar6 * 0x33333333,&local_3c,uVar9);
        iVar5 = *(int *)(this + 4) + (param_3 + iVar6 * 0x33333333) * 0x14;
        *(int *)(this + 4) = iVar5;
        uVar9 = uVar9 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File*>
                  (param_2,puVar10,iVar5,uVar9);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar6 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File>
                (param_2,puVar10,&local_3c,uVar9);
      LOCK();
      piVar1 = (int *)(local_38 + -4);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
      }
    }
  }
  return;
}

