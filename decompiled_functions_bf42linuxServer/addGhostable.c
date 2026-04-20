// Original: addGhostable
// Cleaned: addGhostable
// Address: 0x0814ABA0


/* dice::bf::GhostManager::addGhostable(unsigned short) */

void dice::bf::GhostManager::addGhostable(ushort param_1)

{
  undefined2 in_stack_00000006;
  int local_2c [4];
  ushort local_1c [8];
  
  std::
  _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
  ::insert_unique(local_1c);
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
  ::find((ushort *)local_2c);
  if (local_2c[0] != *(int *)(_param_1 + 0x20)) {
    *(undefined1 *)(*(int *)(local_2c[0] + 0x14) + 0x54) = 1;
  }
  return;
}

