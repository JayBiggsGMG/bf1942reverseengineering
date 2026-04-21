// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x0837A360


/* std::_Rb_tree<unsigned long long, std::pair<unsigned long long const, unsigned int>,
   std::_Select1st<std::pair<unsigned long long const, unsigned int> >, std::less<unsigned long
   long>, std::allocator<std::pair<unsigned long long const, unsigned int> >
   >::insert_unique(std::pair<unsigned long long const, unsigned int> const&) */

pair * std::
       _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,unsigned_int>,std::_Select1st<std::pair<unsigned_long_long_const,unsigned_int>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,unsigned_int>>>
       ::insert_unique(pair *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree_node_base *in_stack_00000008;
  uint *in_stack_0000000c;
  int local_50;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  iVar1 = *(int *)in_stack_00000008;
  bVar2 = true;
  local_50 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    do {
      local_50 = iVar3;
      bVar2 = true;
      if ((*(uint *)(local_50 + 0x14) <= in_stack_0000000c[1]) &&
         ((in_stack_0000000c[1] != *(uint *)(local_50 + 0x14) ||
          (*(uint *)(local_50 + 0x10) <= *in_stack_0000000c)))) {
        bVar2 = false;
      }
      if (bVar2) {
        iVar3 = *(int *)(local_50 + 8);
      }
      else {
        iVar3 = *(int *)(local_50 + 0xc);
      }
    } while (iVar3 != 0);
  }
  local_2c[0] = local_50;
  if (bVar2) {
    local_3c = *(int *)(iVar1 + 8);
    if (local_50 == local_3c) goto LAB_0837a3d5;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  bVar2 = true;
  if ((in_stack_0000000c[1] <= *(uint *)(local_2c[0] + 0x14)) &&
     ((*(uint *)(local_2c[0] + 0x14) != in_stack_0000000c[1] ||
      (*in_stack_0000000c <= *(uint *)(local_2c[0] + 0x10))))) {
    bVar2 = false;
  }
  if (!bVar2) {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_0837a3d5:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

