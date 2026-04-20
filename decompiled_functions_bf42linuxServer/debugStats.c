// Original: debugStats
// Cleaned: debugStats
// Address: 0x0805C620


/* dice::bf::BFPlayer::debugStats() */

void __regparm2 dice::bf::BFPlayer::debugStats(void)

{
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int in_stack_00000004;
  int iVar1;
  uint local_16c [4];
  uint local_15c [4];
  int local_14c;
  
  local_15c[0] = *(int *)(*(int *)(in_stack_00000004 + 0xc4) + 8);
  local_14c = *(int *)(in_stack_00000004 + 0xc4);
  if (local_15c[0] != local_14c) {
    do {
      (**(code **)(*ref2::world::objectTemplateManager + 0x50))
                (ref2::world::objectTemplateManager,*(undefined4 *)(local_15c[0] + 0x10),local_14c,
                 local_14c);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
      local_14c = *(int *)(in_stack_00000004 + 0xc4);
      in_EDX = extraout_EDX_00;
    } while (local_15c[0] != local_14c);
  }
  local_15c[0] = *(uint *)(*(int *)(in_stack_00000004 + 0xd0) + 8);
  local_16c[0] = *(uint *)(in_stack_00000004 + 0xd0);
  if (local_15c[0] != local_16c[0]) {
    do {
      iVar1 = local_15c[0] + 0x10;
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
      ::find(local_16c);
      (**(code **)(*ref2::world::objectTemplateManager + 0x50))
                (ref2::world::objectTemplateManager,*(undefined4 *)(local_15c[0] + 0x10),iVar1,
                 in_EDX);
      local_14c = *(int *)(in_stack_00000004 + 0xdc);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
      local_16c[0] = *(uint *)(in_stack_00000004 + 0xd0);
      in_EDX = extraout_EDX;
    } while (local_15c[0] != local_16c[0]);
  }
  return;
}

