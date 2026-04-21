// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x08641330


/* std::_Rb_tree<dice::bf::ai::Strategy*, dice::bf::ai::Strategy*,
   std::_Identity<dice::bf::ai::Strategy*>, std::less<dice::bf::ai::Strategy*>,
   std::allocator<dice::bf::ai::Strategy*> >::insert_unique(dice::bf::ai::Strategy* const&) */

Strategy **
std::
_Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
::insert_unique(Strategy **param_1)

{
  Strategy *pSVar1;
  Strategy *pSVar2;
  bool bVar3;
  _Rb_tree_node_base *in_stack_00000008;
  uint *in_stack_0000000c;
  Strategy *local_4c [4];
  Strategy *local_3c;
  Strategy *local_2c [7];
  
  pSVar1 = *(Strategy **)in_stack_00000008;
  bVar3 = true;
  local_2c[0] = pSVar1;
  if (*(Strategy **)(pSVar1 + 4) != (Strategy *)0x0) {
    pSVar2 = *(Strategy **)(pSVar1 + 4);
    do {
      local_2c[0] = pSVar2;
      bVar3 = *in_stack_0000000c < *(uint *)(local_2c[0] + 0x10);
      if (bVar3) {
        pSVar2 = *(Strategy **)(local_2c[0] + 8);
      }
      else {
        pSVar2 = *(Strategy **)(local_2c[0] + 0xc);
      }
    } while (pSVar2 != (Strategy *)0x0);
  }
  if (bVar3) {
    local_3c = *(Strategy **)(pSVar1 + 8);
    if (local_2c[0] == local_3c) goto LAB_08641382;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*in_stack_0000000c <= *(uint *)(local_2c[0] + 0x10)) {
    *param_1 = local_2c[0];
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_08641382:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(Strategy **)0x0);
  *param_1 = local_4c[0];
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

