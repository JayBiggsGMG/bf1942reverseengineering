// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x083F58F0


/* std::_Rb_tree<dice::ref2::io::Console*, dice::ref2::io::Console*,
   std::_Identity<dice::ref2::io::Console*>, std::less<dice::ref2::io::Console*>,
   std::allocator<dice::ref2::io::Console*> >::insert_unique(dice::ref2::io::Console* const&) */

Console **
std::
_Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
::insert_unique(Console **param_1)

{
  Console *pCVar1;
  Console *pCVar2;
  bool bVar3;
  _Rb_tree_node_base *in_stack_00000008;
  uint *in_stack_0000000c;
  Console *local_4c [4];
  Console *local_3c;
  Console *local_2c [7];
  
  pCVar1 = *(Console **)in_stack_00000008;
  bVar3 = true;
  local_2c[0] = pCVar1;
  if (*(Console **)(pCVar1 + 4) != (Console *)0x0) {
    pCVar2 = *(Console **)(pCVar1 + 4);
    do {
      local_2c[0] = pCVar2;
      bVar3 = *in_stack_0000000c < *(uint *)(local_2c[0] + 0x10);
      if (bVar3) {
        pCVar2 = *(Console **)(local_2c[0] + 8);
      }
      else {
        pCVar2 = *(Console **)(local_2c[0] + 0xc);
      }
    } while (pCVar2 != (Console *)0x0);
  }
  if (bVar3) {
    local_3c = *(Console **)(pCVar1 + 8);
    if (local_2c[0] == local_3c) goto LAB_083f5942;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*in_stack_0000000c <= *(uint *)(local_2c[0] + 0x10)) {
    *param_1 = local_2c[0];
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_083f5942:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(Console **)0x0);
  *param_1 = local_4c[0];
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

