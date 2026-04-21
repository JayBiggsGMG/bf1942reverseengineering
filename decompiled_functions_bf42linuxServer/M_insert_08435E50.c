// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08435E50


/* std::vector<dice::ref2::io::UniqueNetProperty, std::allocator<dice::ref2::io::UniqueNetProperty>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::io::UniqueNetProperty*,
   std::vector<dice::ref2::io::UniqueNetProperty, std::allocator<dice::ref2::io::UniqueNetProperty>
   > >, dice::ref2::io::UniqueNetProperty const&) */

void __thiscall
std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>::
_M_insert_aux(vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
              *this,vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                    *param_2,int *param_3)

{
  undefined4 *puVar1;
  vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *pvVar2;
  int iVar3;
  void *__src;
  INetworkable **__dest;
  void *pvVar4;
  void *__dest_00;
  uint uVar5;
  size_t sVar6;
  int iVar7;
  vector *pvVar8;
  vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *pvVar9;
  uint in_stack_ffffff94;
  void *local_54;
  int local_50;
  undefined4 *local_40 [5];
  INetworkable **local_2c;
  INetworkable **local_28;
  INetworkable **local_24;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar7 = (int)puVar1 - *(int *)this >> 2;
    local_50 = 1;
    if (iVar7 * -0x55555555 != 0) {
      local_50 = iVar7 * 0x55555556;
    }
    local_54 = (void *)0x0;
    if (local_50 != 0) {
      in_stack_ffffff94 = local_50 * 0xc;
      local_54 = (void *)__default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    pvVar4 = local_54;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::UniqueNetProperty*,std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::UniqueNetProperty*,std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>>>
              (local_40,*(undefined4 *)this,param_2,local_54,in_stack_ffffff94 & 0xffff0000);
    puVar1 = local_40[0];
    if (local_40[0] != (undefined4 *)0x0) {
      local_40[0][2] = 0;
      iVar7 = *param_3;
      iVar3 = param_3[1];
      *local_40[0] = 0;
      uVar5 = iVar3 - iVar7 >> 2;
      local_40[0][1] = 0;
      __dest_00 = (void *)__simple_alloc<dice::ref2::io::INetworkable*,std::__default_alloc_template<true,0>>
                          ::allocate(uVar5);
      puVar1[1] = __dest_00;
      *puVar1 = __dest_00;
      __src = (void *)*param_3;
      puVar1[2] = (void *)((int)__dest_00 + uVar5 * 4);
      sVar6 = param_3[1] - (int)__src;
      pvVar4 = __dest_00;
      memmove(__dest_00,__src,sVar6);
      puVar1[1] = sVar6 + (int)__dest_00;
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::UniqueNetProperty*,std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::UniqueNetProperty*,std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),puVar1 + 3,(uint)pvVar4 & 0xffff0000);
    pvVar2 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
               **)(this + 4);
    for (pvVar9 = *(vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>
                    **)this; pvVar9 != pvVar2; pvVar9 = pvVar9 + 0xc) {
      vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::~vector
                (pvVar9);
    }
    iVar7 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar7 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar7 * 4);
    }
    *(void **)this = local_54;
    *(undefined4 **)(this + 4) = local_40[0];
    *(void **)(this + 8) = (void *)((int)local_54 + local_50 * 0xc);
  }
  else {
    iVar7 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar5 = (int)(puVar1[-2] - puVar1[-3]) >> 2;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      pvVar4 = (void *)__simple_alloc<dice::ref2::io::INetworkable*,std::__default_alloc_template<true,0>>
                       ::allocate(uVar5);
      puVar1[1] = pvVar4;
      *puVar1 = pvVar4;
      puVar1[2] = (void *)((int)pvVar4 + uVar5 * 4);
      sVar6 = puVar1[-2] - (int)puVar1[-3];
      memmove(pvVar4,(void *)puVar1[-3],sVar6);
      puVar1[1] = sVar6 + (int)pvVar4;
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar7 + 0xc;
    local_24 = (INetworkable **)0x0;
    uVar5 = param_3[1] - *param_3 >> 2;
    local_2c = (INetworkable **)0x0;
    local_28 = (INetworkable **)0x0;
    __dest = (INetworkable **)
             __simple_alloc<dice::ref2::io::INetworkable*,std::__default_alloc_template<true,0>>::
             allocate(uVar5);
    local_24 = __dest + uVar5;
    sVar6 = param_3[1] - *param_3;
    local_2c = __dest;
    local_28 = __dest;
    memmove(__dest,(void *)*param_3,sVar6);
    local_28 = (INetworkable **)(sVar6 + (int)__dest);
    pvVar8 = (vector *)(*(int *)(this + 4) + -0x18);
    pvVar9 = (vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>> *)
             (*(int *)(this + 4) + -0xc);
    for (iVar7 = ((int)pvVar8 - (int)param_2 >> 2) * -0x55555555; 0 < iVar7; iVar7 = iVar7 + -1) {
      pvVar8 = pvVar8 + -0xc;
      pvVar9 = pvVar9 + -0xc;
      vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::operator=
                (pvVar9,pvVar8);
    }
    vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>::operator=
              (param_2,(vector *)&local_2c);
    __simple_alloc<dice::ref2::io::INetworkable*,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,(int)local_24 - (int)local_2c >> 2);
  }
  return;
}

