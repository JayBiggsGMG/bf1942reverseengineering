// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x0814C390


/* std::_Rb_tree<unsigned short, unsigned short, std::_Identity<unsigned short>, std::less<unsigned
   short>, std::allocator<unsigned short> >::insert_unique(unsigned short const&) */

ushort * std::
         _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
         ::insert_unique(ushort *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  _Rb_tree_node_base *in_stack_00000008;
  ushort *in_stack_0000000c;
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
      bVar3 = *in_stack_0000000c < *(ushort *)(local_2c[0] + 0x10);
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
    if (local_2c[0] == local_3c) goto LAB_0814c3e4;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*in_stack_0000000c <= *(ushort *)(local_2c[0] + 0x10)) {
    *(int *)param_1 = local_2c[0];
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  }
LAB_0814c3e4:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(ushort *)0x0);
  *(undefined4 *)param_1 = local_4c[0];
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

