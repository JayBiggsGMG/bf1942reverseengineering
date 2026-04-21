// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x08143250


/* std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask>*,
   std::vector<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > >, unsigned int,
   std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>
   const&) */

void __thiscall
std::
vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
::_M_fill_insert(vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint in_stack_ffffff64;
  undefined4 in_stack_ffffff70;
  ushort uVar9;
  uint local_78;
  uint local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar6 >> 3) * -0x49249249) < param_3) {
      puVar5 = &param_3;
      local_68 = (iVar6 - *(int *)this >> 3) * -0x49249249;
      if (param_3 <= local_68) {
        puVar5 = &local_68;
      }
      iVar6 = local_68 + *puVar5;
      local_78 = 0;
      if (iVar6 != 0) {
        in_stack_ffffff64 = iVar6 * 0x38;
        local_78 = __default_alloc_template<true,0>::allocate(in_stack_ffffff64);
      }
      uVar8 = local_78;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>>
                (&local_60,*(undefined4 *)this,param_2,local_78,in_stack_ffffff64 & 0xffff0000);
      puVar7 = param_4;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,unsigned_int,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>
                (&local_60,local_60,param_3,param_4,uVar8 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>>
                (&local_60,param_2,*(undefined4 *)(this + 4),local_60,(uint)puVar7 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x38)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 3;
      if (iVar4 * 0x49249249 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 8);
      }
      *(uint *)this = local_78;
      *(undefined4 *)(this + 4) = local_60;
      *(uint *)(this + 8) = local_78 + iVar6 * 0x38;
    }
    else {
      local_5c = *param_4;
      local_28 = param_4[0xd];
      local_58 = param_4[1];
      local_54 = param_4[2];
      local_50 = param_4[3];
      local_4c = param_4[4];
      local_48 = param_4[5];
      local_44 = param_4[6];
      local_40 = param_4[7];
      local_3c = param_4[8];
      local_38 = param_4[9];
      local_34 = param_4[10];
      local_30 = param_4[0xb];
      local_2c = param_4[0xc];
      puVar7 = *(undefined4 **)(this + 4);
      iVar3 = (int)puVar7 - param_2 >> 3;
      iVar4 = iVar3 * 0x49249249;
      uVar9 = (ushort)((uint)in_stack_ffffff70 >> 0x10);
      if ((uint)(iVar3 * -0x49249249) < param_3 || -param_3 == iVar4) {
        uVar8 = (uint)uVar9 << 0x10;
        __uninitialized_fill_n_aux<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,unsigned_int,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>
                  (iVar6,param_3 + iVar4,&local_5c,uVar8);
        iVar6 = *(int *)(this + 4) + (param_3 + iVar4) * 0x38;
        *(int *)(this + 4) = iVar6;
        uVar8 = uVar8 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
                  (param_2,puVar7,iVar6,uVar8);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar3 * 8;
      }
      else {
        __uninitialized_copy_aux<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*>
                  (iVar6 + param_3 * -0x38,iVar6,iVar6,(uint)uVar9 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x38;
        iVar4 = (int)(puVar7 + param_3 * -0xe) - param_2 >> 3;
        local_64 = puVar7;
        puVar7 = puVar7 + param_3 * -0xe;
        uVar8 = iVar4 * 0x9248000;
        for (iVar6 = iVar4 * -0x49249249; 0 < iVar6; iVar6 = iVar6 + -1) {
          local_64[-0xe] = puVar7[-0xe];
          dice::ref2::io::NetworkableStateMask::operator=
                    ((NetworkableStateMask *)(local_64 + -0xd),
                     (NetworkableStateMask *)(puVar7 + -0xd));
          local_64 = local_64 + -0xe;
          puVar7 = puVar7 + -0xe;
          uVar8 = param_3;
        }
        puVar7 = (undefined4 *)(param_2 + param_3 * 0x38);
      }
      fill<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>*,std::vector<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>>,std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>
                (param_2,puVar7,&local_5c,uVar8);
    }
  }
  return;
}

