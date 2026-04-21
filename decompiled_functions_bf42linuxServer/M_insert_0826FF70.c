// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0826FF70


/* std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >,
   dice::ref2::world::SkinnedVer const&) */

void __thiscall
std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>::
_M_insert_aux(vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint in_stack_ffffff74;
  uint local_60;
  int local_5c;
  undefined4 *local_40;
  undefined4 local_3c;
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 == *(undefined4 **)(this + 8)) {
    local_5c = 1;
    if (((int)puVar5 - *(int *)this) * 0x42108421 != 0) {
      local_5c = ((int)puVar5 - *(int *)this) * 0x7bdef7be;
    }
    local_60 = 0;
    if (local_5c != 0) {
      in_stack_ffffff74 = local_5c * 0x1f;
      local_60 = __default_alloc_template<true,0>::allocate(in_stack_ffffff74);
    }
    uVar2 = local_60;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>>
              (&local_40,*(undefined4 *)this,param_2,local_60,in_stack_ffffff74 & 0xffff0000);
    if (local_40 != (undefined4 *)0x0) {
      puVar5 = local_40;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *param_3;
        param_3 = param_3 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)param_3;
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)param_3 + 2);
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>>
              (&local_40,param_2,*(undefined4 *)(this + 4),(int)local_40 + 0x1f,uVar2 & 0xffff0000);
    for (iVar3 = *(int *)this; iVar3 != *(int *)(this + 4); iVar3 = iVar3 + 0x1f) {
    }
    uVar2 = *(int *)(this + 8) - (int)*(void **)this;
    if (uVar2 * 0x42108421 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,uVar2);
    }
    *(uint *)this = local_60;
    *(undefined4 **)(this + 4) = local_40;
    *(uint *)(this + 8) = local_5c * 0x1f + local_60;
  }
  else {
    iVar3 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)((int)puVar5 + -0x1f);
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)puVar1;
      *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)puVar1 + 2);
      iVar3 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar3 + 0x1f;
    puVar5 = &local_3c;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined2 *)puVar5 = *(undefined2 *)param_3;
    *(undefined1 *)((int)puVar5 + 2) = *(undefined1 *)((int)param_3 + 2);
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0x3e);
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x1f);
    iVar3 = ((int)puVar5 - (int)param_2) * -0x42108421;
    while (0 < iVar3) {
      puVar5 = (undefined4 *)((int)puVar5 + -0x1f);
      puVar1 = (undefined4 *)((int)puVar1 + -0x1f);
      iVar3 = iVar3 + -1;
      puVar6 = puVar5;
      puVar7 = puVar1;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
      *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)puVar6 + 2);
    }
    puVar5 = &local_3c;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
    *(undefined2 *)param_2 = *(undefined2 *)puVar5;
    *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)((int)puVar5 + 2);
  }
  return;
}

