// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x086076D0


/* std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous namespace)::Triangle*,
   std::vector<dice::bf::ai::(anonymous namespace)::Triangle,
   std::allocator<dice::bf::ai::(anonymous namespace)::Triangle> > >, dice::bf::ai::(anonymous
   namespace)::Triangle const&) */

void __thiscall
std::
vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>
::_M_insert_aux(vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint in_stack_ffffff64;
  uint local_80;
  int local_7c;
  undefined4 *local_60;
  undefined4 local_5c [19];
  
  puVar5 = *(undefined4 **)(this + 4);
  if (puVar5 == *(undefined4 **)(this + 8)) {
    iVar1 = (int)puVar5 - *(int *)this >> 2;
    local_7c = 1;
    if (iVar1 * -0x3b13b13b != 0) {
      local_7c = iVar1 * -0x76276276;
    }
    local_80 = 0;
    if (local_7c != 0) {
      in_stack_ffffff64 = local_7c * 0x34;
      local_80 = __default_alloc_template<true,0>::allocate(in_stack_ffffff64);
    }
    uVar7 = local_80;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>>
              (&local_60,*(undefined4 *)this,param_2,local_80,in_stack_ffffff64 & 0xffff0000);
    if (local_60 != (undefined4 *)0x0) {
      puVar5 = local_60;
      for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *param_3;
        param_3 = param_3 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::Triangle*,std::vector<dice::bf::ai::(anonymous_namespace)::Triangle,std::allocator<dice::bf::ai::(anonymous_namespace)::Triangle>>>>
              (&local_60,param_2,*(undefined4 *)(this + 4),local_60 + 0xd,uVar7 & 0xffff0000);
    for (iVar1 = *(int *)this; iVar1 != *(int *)(this + 4); iVar1 = iVar1 + 0x34) {
    }
    iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar1 * -0x3b13b13b != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 * 4);
    }
    *(undefined4 **)(this + 4) = local_60;
    *(uint *)this = local_80;
    *(uint *)(this + 8) = local_80 + local_7c * 0x34;
  }
  else {
    iVar1 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      puVar3 = puVar5 + -0xd;
      for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar1 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar1 + 0x34;
    puVar5 = local_5c;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *param_3;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0x68);
    puVar3 = (undefined4 *)(*(int *)(this + 4) + -0x34);
    iVar1 = ((int)puVar5 - (int)param_2 >> 2) * -0x3b13b13b;
    while (0 < iVar1) {
      puVar3 = puVar3 + -0xd;
      puVar5 = puVar5 + -0xd;
      iVar1 = iVar1 + -1;
      puVar4 = puVar5;
      puVar6 = puVar3;
      for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar5 = local_5c;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

