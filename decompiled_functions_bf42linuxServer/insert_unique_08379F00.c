// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08379F00


/* std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>, std::allocator<int>
   >::insert_unique(int const&) */

int * std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
                (int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree_node_base *in_stack_00000008;
  int *in_stack_0000000c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  iVar1 = *(int *)in_stack_00000008;
  bVar2 = true;
  local_2c[0] = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    do {
      local_2c[0] = iVar3;
      bVar2 = *in_stack_0000000c < *(int *)(local_2c[0] + 0x10);
      if (bVar2) {
        iVar3 = *(int *)(local_2c[0] + 8);
      }
      else {
        iVar3 = *(int *)(local_2c[0] + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar2) {
    local_3c = *(int *)(iVar1 + 8);
    if (local_2c[0] == local_3c) goto LAB_08379f52;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*in_stack_0000000c <= *(int *)(local_2c[0] + 0x10)) {
    *param_1 = local_2c[0];
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_08379f52:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(int *)0x0);
  *param_1 = local_4c[0];
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

