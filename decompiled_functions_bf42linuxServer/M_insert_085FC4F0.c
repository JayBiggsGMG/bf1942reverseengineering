// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x085FC4F0


/* std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   dice::bf::ai::AStarLocalSearch::Restriction const&) */

void __thiscall
std::
vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
::_M_insert_aux(vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint in_stack_ffffffb4;
  uint local_3c;
  int local_38;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar2 = (int)puVar1 - *(int *)this >> 4;
    local_38 = 1;
    if (iVar2 != 0) {
      local_38 = iVar2 * 2;
    }
    local_3c = 0;
    if (local_38 != 0) {
      in_stack_ffffffb4 = local_38 << 4;
      local_3c = __default_alloc_template<true,0>::allocate(in_stack_ffffffb4);
    }
    uVar3 = local_3c;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>>
              (&local_30,*(undefined4 *)this,param_2,local_3c,in_stack_ffffffb4 & 0xffff0000);
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_3;
      local_30[1] = param_3[1];
      local_30[2] = param_3[2];
      local_30[3] = param_3[3];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>>
              (&local_30,param_2,*(undefined4 *)(this + 4),local_30 + 4,uVar3 & 0xffff0000);
    for (iVar2 = *(int *)this; iVar2 != *(int *)(this + 4); iVar2 = iVar2 + 0x10) {
    }
    iVar2 = *(int *)(this + 8) - (int)*(void **)this >> 4;
    if (iVar2 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar2 << 4);
    }
    *(undefined4 **)(this + 4) = local_30;
    *(uint *)this = local_3c;
    *(uint *)(this + 8) = local_3c + local_38 * 0x10;
  }
  else {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar1[2] = puVar1[-2];
      puVar1[3] = puVar1[-1];
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 0x10;
    local_2c = *param_3;
    local_28 = param_3[1];
    local_24 = param_3[2];
    local_20 = param_3[3];
    __copy_backward<dice::bf::ai::AStarLocalSearch::Restriction*,dice::bf::ai::AStarLocalSearch::Restriction*>
              (param_2,*(int *)(this + 4) + -0x20,*(int *)(this + 4) + -0x10,0);
    *param_2 = local_2c;
    param_2[1] = local_28;
    param_2[2] = local_24;
    param_2[3] = local_20;
  }
  return;
}

