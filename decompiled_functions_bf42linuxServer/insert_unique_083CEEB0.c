// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x083CEEB0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::_Rb_tree<float, std::pair<float const, unsigned int>, std::_Select1st<std::pair<float const,
   unsigned int> >, dice::ref2::geom::(anonymous namespace)::FloatPredicate,
   std::allocator<std::pair<float const, unsigned int> > >::insert_unique(std::pair<float const,
   unsigned int> const&) */

pair * std::
       _Rb_tree<float,std::pair<float_const,unsigned_int>,std::_Select1st<std::pair<float_const,unsigned_int>>,dice::ref2::geom::(anonymous_namespace)::FloatPredicate,std::allocator<std::pair<float_const,unsigned_int>>>
       ::insert_unique(pair *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  _Rb_tree_node_base *in_stack_00000008;
  float *in_stack_0000000c;
  undefined4 local_4c [4];
  int local_3c;
  int local_2c [7];
  
  iVar1 = *(int *)in_stack_00000008;
  bVar3 = true;
  local_2c[0] = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      local_2c[0] = iVar2;
      if (_DAT_086856a4 <= ABS(*in_stack_0000000c - *(float *)(local_2c[0] + 0x10))) {
        bVar3 = *(float *)(local_2c[0] + 0x10) < *in_stack_0000000c;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        iVar2 = *(int *)(local_2c[0] + 8);
      }
      else {
        iVar2 = *(int *)(local_2c[0] + 0xc);
      }
    } while (iVar2 != 0);
  }
  if (bVar3) {
    local_3c = *(int *)(iVar1 + 8);
    if (local_2c[0] == local_3c) goto LAB_083cef6b;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (_DAT_086856a4 <= ABS(*(float *)(local_2c[0] + 0x10) - *in_stack_0000000c)) {
    bVar3 = *in_stack_0000000c < *(float *)(local_2c[0] + 0x10);
  }
  else {
    bVar3 = false;
  }
  if (!bVar3) {
    *(int *)param_1 = local_2c[0];
    param_1[4] = (pair)0x0;
    return param_1;
  }
LAB_083cef6b:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(pair *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  param_1[4] = (pair)0x1;
  return param_1;
}

