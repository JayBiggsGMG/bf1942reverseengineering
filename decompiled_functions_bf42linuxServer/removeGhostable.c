// Original: removeGhostable
// Cleaned: removeGhostable
// Address: 0x0814AC10


/* dice::bf::GhostManager::removeGhostable(unsigned short) */

void dice::bf::GhostManager::removeGhostable(ushort param_1)

{
  undefined2 in_stack_00000006;
  
  std::
  _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
  ::erase((ushort *)(_param_1 + 0x100));
  return;
}

