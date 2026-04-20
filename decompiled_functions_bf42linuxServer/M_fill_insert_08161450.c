// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08161450


/* std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::Pos3*, std::vector<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> > >, unsigned int, dice::ref2::Pos3 const&) */

void __thiscall
std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_fill_insert
          (vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this,uint param_2,uint param_3
          ,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint in_stack_ffffffa4;
  undefined4 in_stack_ffffffb0;
  ushort uVar8;
  uint local_48;
  uint local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar6 = param_4;
  if (param_3 != 0) {
    iVar4 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar4 >> 2) * -0x55555555) < param_3) {
      puVar5 = &param_3;
      local_38 = (iVar4 - *(int *)this >> 2) * -0x55555555;
      if (param_3 <= local_38) {
        puVar5 = &local_38;
      }
      iVar4 = local_38 + *puVar5;
      local_48 = 0;
      if (iVar4 != 0) {
        in_stack_ffffffa4 = iVar4 * 0xc;
        local_48 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
      }
      uVar7 = local_48;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>>
                (&local_30,*(undefined4 *)this,param_2,local_48,in_stack_ffffffa4 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,unsigned_int,dice::ref2::Pos3>
                (&local_30,local_30,param_3,puVar6,uVar7 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)puVar6 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0xc)) {
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 2;
      if (iVar3 * -0x55555555 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 * 4);
      }
      *(uint *)this = local_48;
      *(undefined4 *)(this + 4) = local_30;
      *(uint *)(this + 8) = local_48 + iVar4 * 0xc;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      puVar6 = *(undefined4 **)(this + 4);
      iVar3 = (int)((int)puVar6 - param_2) >> 2;
      uVar8 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
      if (param_3 < (uint)(iVar3 * -0x55555555)) {
        __uninitialized_copy_aux<dice::ref2::Pos3*,dice::ref2::Pos3*>
                  (iVar4 + param_3 * -0xc,iVar4,iVar4,(uint)uVar8 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0xc;
        iVar4 = ((int)((int)(puVar6 + param_3 * -3) - param_2) >> 2) * -0x55555555;
        local_34 = puVar6;
        puVar6 = puVar6 + param_3 * -3;
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
          local_34[-3] = puVar6[-3];
          local_34[-2] = puVar6[-2];
          local_34[-1] = puVar6[-1];
          local_34 = local_34 + -3;
          puVar6 = puVar6 + -3;
        }
        puVar6 = (undefined4 *)(param_2 + param_3 * 0xc);
        uVar7 = param_2;
      }
      else {
        uVar7 = (uint)uVar8 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::Pos3*,unsigned_int,dice::ref2::Pos3>
                  (iVar4,param_3 + iVar3 * 0x55555555,&local_2c,uVar7);
        iVar4 = *(int *)(this + 4) + (param_3 + iVar3 * 0x55555555) * 0xc;
        *(int *)(this + 4) = iVar4;
        uVar7 = uVar7 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,dice::ref2::Pos3*>
                  (param_2,puVar6,iVar4,uVar7);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::Pos3*,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>>,dice::ref2::Pos3>
                (param_2,puVar6,&local_2c,uVar7);
    }
  }
  return;
}

