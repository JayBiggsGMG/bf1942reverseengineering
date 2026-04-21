// Original: getDescriptor
// Cleaned: getDescriptor
// Address: 0x08434310


/* dice::ref2::io::NetworkManager::getDescriptor(unsigned short) */

undefined4 dice::ref2::io::NetworkManager::getDescriptor(ushort param_1)

{
  undefined4 uVar1;
  undefined2 in_stack_00000006;
  int local_2c [9];
  
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
  ::find((ushort *)local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(int *)(_param_1 + 0x14)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

