// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x081A9850


/* std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::_M_fill_insert(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, unsigned int,
   std::pair<float, dice::ref2::world::IObject*> const&) */

void __thiscall
std::
vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
::_M_fill_insert(vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                 *this,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint in_stack_ffffffb4;
  undefined4 in_stack_ffffffc0;
  ushort uVar10;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18 [2];
  
  if (param_3 != 0) {
    iVar6 = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - iVar6 >> 3) < param_3) {
      puVar7 = &param_3;
      local_28 = iVar6 - *(int *)this >> 3;
      if (param_3 <= local_28) {
        puVar7 = &local_28;
      }
      uVar3 = 0;
      iVar6 = local_28 + *puVar7;
      if (iVar6 != 0) {
        in_stack_ffffffb4 = iVar6 * 8;
        uVar3 = __default_alloc_template<true,0>::allocate(in_stack_ffffffb4);
      }
      uVar9 = uVar3;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>>
                (local_18,*(undefined4 *)this,param_2,uVar3,in_stack_ffffffb4 & 0xffff0000);
      puVar8 = param_4;
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,unsigned_int,std::pair<float,dice::ref2::world::IObject*>>
                (local_18,local_18[0],param_3,param_4,uVar9 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>>
                (local_18,param_2,*(undefined4 *)(this + 4),local_18[0],(uint)puVar8 & 0xffff0000);
      pvVar2 = *(void **)this;
      for (pvVar4 = pvVar2; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 8)) {
      }
      iVar5 = *(int *)(this + 8) - (int)pvVar2 >> 3;
      if (iVar5 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar2,iVar5 << 3);
      }
      *(uint *)this = uVar3;
      *(undefined4 *)(this + 4) = local_18[0];
      *(uint *)(this + 8) = uVar3 + iVar6 * 8;
    }
    else {
      local_24 = *param_4;
      local_20 = param_4[1];
      puVar8 = *(undefined4 **)(this + 4);
      uVar3 = (int)((int)puVar8 - param_2) >> 3;
      uVar10 = (ushort)((uint)in_stack_ffffffc0 >> 0x10);
      if (param_3 < uVar3) {
        __uninitialized_copy_aux<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
                  (iVar6 + param_3 * -8,iVar6,iVar6,(uint)uVar10 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 8;
        iVar6 = (int)((int)(puVar8 + param_3 * -2) - param_2) >> 3;
        local_1c = puVar8;
        puVar8 = puVar8 + param_3 * -2;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          uVar1 = puVar8[-2];
          local_1c[-1] = puVar8[-1];
          local_1c[-2] = uVar1;
          local_1c = local_1c + -2;
          puVar8 = puVar8 + -2;
        }
        puVar8 = (undefined4 *)(param_2 + param_3 * 8);
        uVar9 = param_2;
      }
      else {
        uVar9 = (uint)uVar10 << 0x10;
        __uninitialized_fill_n_aux<std::pair<float,dice::ref2::world::IObject*>*,unsigned_int,std::pair<float,dice::ref2::world::IObject*>>
                  (iVar6,param_3 - uVar3,&local_24,uVar9);
        iVar6 = *(int *)(this + 4) + (param_3 - uVar3) * 8;
        *(int *)(this + 4) = iVar6;
        uVar9 = uVar9 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>*>
                  (param_2,puVar8,iVar6,uVar9);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar3 * 8;
      }
      fill<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>>
                (param_2,puVar8,&local_24,uVar9);
    }
  }
  return;
}

