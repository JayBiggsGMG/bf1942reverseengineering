// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x083297F0


/* std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*, float>*,
   std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >,
   std::pair<dice::ref2::world::IObject*, float> const&) */

void __thiscall
std::
vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
::_M_insert_aux(vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_ffffffd4;
  int local_1c;
  undefined4 *local_14;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar4 = (int)puVar1 - *(int *)this >> 3;
    local_1c = 1;
    if (iVar4 != 0) {
      local_1c = iVar4 * 2;
    }
    uVar5 = 0;
    if (local_1c != 0) {
      in_stack_ffffffd4 = local_1c << 3;
      uVar5 = __default_alloc_template<true,0>::allocate(in_stack_ffffffd4);
    }
    uVar6 = uVar5;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>>
              (&local_14,*(undefined4 *)this,param_2,uVar5,in_stack_ffffffd4 & 0xffff0000);
    if (local_14 != (undefined4 *)0x0) {
      uVar2 = *param_3;
      local_14[1] = param_3[1];
      *local_14 = uVar2;
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>>
              (&local_14,param_2,*(undefined4 *)(this + 4),local_14 + 2,uVar6 & 0xffff0000);
    for (iVar4 = *(int *)this; iVar4 != *(int *)(this + 4); iVar4 = iVar4 + 8) {
    }
    iVar4 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar4 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar4 << 3);
    }
    *(uint *)this = uVar5;
    *(undefined4 **)(this + 4) = local_14;
    *(uint *)(this + 8) = uVar5 + local_1c * 8;
  }
  else {
    iVar4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 8;
    uVar2 = *param_3;
    uVar3 = param_3[1];
    __copy_backward<std::pair<dice::ref2::world::IObject*,float>*,std::pair<dice::ref2::world::IObject*,float>*>
              (param_2,iVar4 + -8,iVar4,0);
    param_2[1] = uVar3;
    *param_2 = uVar2;
  }
  return;
}

