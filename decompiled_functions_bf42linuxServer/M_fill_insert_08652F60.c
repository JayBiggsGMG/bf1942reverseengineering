// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08652F60


/* std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >, unsigned
   int, dice::bf::ai::spawnChoice const&) */

void __thiscall
std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::_M_fill_insert
          (vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>> *this,
          int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_stack_ffffffa4;
  undefined4 in_stack_ffffffb0;
  ushort uVar9;
  uint local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (param_3 != 0) {
    iVar5 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar5 >> 2) * -0x55555555) < param_3) {
      puVar6 = &param_3;
      local_38 = (iVar5 - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_38) {
        puVar6 = &local_38;
      }
      uVar4 = 0;
      iVar5 = local_38 + *puVar6;
      if (iVar5 != 0) {
        in_stack_ffffffa4 = iVar5 * 0xc;
        uVar4 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
      }
      uVar8 = uVar4;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>>
                (&local_30,*(undefined4 *)this,param_2,uVar4,in_stack_ffffffa4 & 0xffff0000);
      puVar7 = param_4;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,unsigned_int,dice::bf::ai::spawnChoice>
                (&local_30,local_30,param_3,param_4,uVar8 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0xc)) {
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 2;
      if (iVar3 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 4);
      }
      *(uint *)this = uVar4;
      *(uint *)(this + 8) = uVar4 + iVar5 * 0xc;
      *(undefined4 *)(this + 4) = local_30;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      puVar7 = *(undefined4 **)(this + 4);
      iVar3 = (int)puVar7 - param_2 >> 2;
      uVar9 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
      if (param_3 < (uint)(iVar3 * -0x55555555)) {
        __uninitialized_copy_aux<dice::bf::ai::spawnChoice*,dice::bf::ai::spawnChoice*>
                  (iVar5 + param_3 * -0xc,iVar5,iVar5,(uint)uVar9 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        uVar4 = (int)(puVar7 + param_3 * -3) - param_2 >> 2;
        local_34 = puVar7;
        puVar7 = puVar7 + param_3 * -3;
        for (iVar5 = uVar4 * -0x55555555; 0 < iVar5; iVar5 = iVar5 + -1) {
          local_34[-3] = puVar7[-3];
          local_34[-2] = puVar7[-2];
          local_34[-1] = puVar7[-1];
          local_34 = local_34 + -3;
          puVar7 = puVar7 + -3;
        }
        puVar7 = (undefined4 *)(param_2 + param_3 * 0xc);
      }
      else {
        uVar4 = (uint)uVar9 << 0x10;
        __uninitialized_fill_n_aux<dice::bf::ai::spawnChoice*,unsigned_int,dice::bf::ai::spawnChoice>
                  (iVar5,param_3 + iVar3 * 0x55555555,&local_2c,uVar4);
        iVar5 = *(int *)(this + 4) + (param_3 + iVar3 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar5;
        uVar4 = uVar4 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,dice::bf::ai::spawnChoice*>
                  (param_2,puVar7,iVar5,uVar4);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,dice::bf::ai::spawnChoice>
                (param_2,puVar7,&local_2c,uVar4);
    }
  }
  return;
}

