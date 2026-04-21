// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08436DD0


/* std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,
   std::vector<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> > >,
   dice::ref2::io::NetworkManager::DescDescriptor const&) */

void __thiscall
std::
vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
::_M_insert_aux(vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  vector<int,std::allocator<int>> *pvVar3;
  vector *pvVar4;
  int iVar5;
  int iVar6;
  vector<int,std::allocator<int>> *this_00;
  uint uVar7;
  uint in_stack_ffffff94;
  uint in_stack_ffffff9c;
  uint in_stack_ffffffa0;
  uint local_54;
  int local_50;
  undefined4 *local_40 [5];
  undefined4 local_2c;
  vector<int,std::allocator<int>> *local_28;
  vector<int,std::allocator<int>> *local_24;
  vector<int,std::allocator<int>> *local_20;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar5 = (int)puVar1 - *(int *)this >> 4;
    local_50 = 1;
    if (iVar5 != 0) {
      local_50 = iVar5 * 2;
    }
    local_54 = 0;
    if (local_50 != 0) {
      in_stack_ffffff94 = local_50 << 4;
      local_54 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    uVar7 = local_54;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>>
              (local_40,*(undefined4 *)this,param_2,local_54,in_stack_ffffff94 & 0xffff0000);
    puVar1 = local_40[0];
    if (local_40[0] != (undefined4 *)0x0) {
      *local_40[0] = *param_3;
      iVar6 = (int)(param_3[2] - param_3[1]) >> 2;
      local_40[0][1] = 0;
      local_40[0][2] = 0;
      local_40[0][3] = 0;
      iVar5 = __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
              ::allocate(iVar6 * -0x55555555);
      puVar1[2] = iVar5;
      puVar1[1] = iVar5;
      puVar1[3] = iVar5 + iVar6 * 4;
      uVar7 = param_3[1];
      pvVar4 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                         (uVar7,param_3[2],iVar5,in_stack_ffffff9c & 0xffff0000);
      puVar1[2] = pvVar4;
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::NetworkManager::DescDescriptor*,std::vector<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),puVar1 + 4,uVar7 & 0xffff0000);
    iVar6 = *(int *)(this + 4);
    for (iVar5 = *(int *)this; iVar5 != iVar6; iVar5 = iVar5 + 0x10) {
      vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
      ::~vector((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                 *)(iVar5 + 4));
    }
    iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 4;
    if (iVar5 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 << 4);
    }
    *(uint *)this = local_54;
    *(undefined4 **)(this + 4) = local_40[0];
    *(uint *)(this + 8) = local_54 + local_50 * 0x10;
  }
  else {
    iVar5 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      iVar6 = (int)(puVar1[-2] - puVar1[-3]) >> 2;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      iVar5 = __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
              ::allocate(iVar6 * -0x55555555);
      puVar1[2] = iVar5;
      puVar1[1] = iVar5;
      puVar1[3] = iVar5 + iVar6 * 4;
      in_stack_ffffffa0 = in_stack_ffffffa0 & 0xffff0000;
      pvVar4 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                         (puVar1[-3],puVar1[-2],iVar5,in_stack_ffffffa0);
      puVar1[2] = pvVar4;
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 0x10;
    local_2c = *param_3;
    iVar5 = (int)(param_3[2] - param_3[1]) >> 2;
    local_28 = (vector<int,std::allocator<int>> *)0x0;
    local_24 = (vector<int,std::allocator<int>> *)0x0;
    local_20 = (vector<int,std::allocator<int>> *)0x0;
    local_28 = (vector<int,std::allocator<int>> *)
               __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
               ::allocate(iVar5 * -0x55555555);
    local_20 = local_28 + iVar5 * 4;
    local_24 = local_28;
    local_24 = (vector<int,std::allocator<int>> *)
               __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<int,std::allocator<int>>const*,std::vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>>,std::vector<int,std::allocator<int>>*>
                         (param_3[1],param_3[2],local_28,in_stack_ffffffa0 & 0xffff0000);
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x20);
    iVar5 = (int)puVar1 - (int)param_2 >> 4;
    puVar2 = (undefined4 *)(*(int *)(this + 4) + -0x10);
    for (; 0 < iVar5; iVar5 = iVar5 + -1) {
      puVar2[-4] = puVar1[-4];
      vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
      ::operator=((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                   *)(puVar2 + -3),(vector *)(puVar1 + -3));
      puVar1 = puVar1 + -4;
      puVar2 = puVar2 + -4;
    }
    *param_2 = local_2c;
    vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
    ::operator=((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                 *)(param_2 + 1),(vector *)&local_28);
    pvVar3 = local_24;
    for (this_00 = local_28; this_00 != pvVar3; this_00 = this_00 + 0xc) {
      vector<int,std::allocator<int>>::~vector(this_00);
    }
    __simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>::
    deallocate((vector *)local_28,((int)local_20 - (int)local_28 >> 2) * -0x55555555);
  }
  return;
}

