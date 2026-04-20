// Original: addBulletsGivingDamage
// Cleaned: addBulletsGivingDamage
// Address: 0x0805B980


/* dice::bf::BFPlayer::addBulletsGivingDamage(unsigned int) */

void dice::bf::BFPlayer::addBulletsGivingDamage(uint param_1)

{
  pair local_5c [16];
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find(local_2c);
  local_3c = *(uint *)(param_1 + 0xdc);
  if (local_2c[0] == local_3c) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::insert_unique((pair *)local_4c);
  }
  else {
    *(short *)(local_2c[0] + 0x14) = *(short *)(local_2c[0] + 0x14) + 1;
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find(local_4c);
  local_3c = *(uint *)(param_1 + 0x130);
  if (local_4c[0] == local_3c) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::insert_unique(local_5c);
  }
  else {
    *(short *)(local_4c[0] + 0x14) = *(short *)(local_4c[0] + 0x14) + 1;
  }
  return;
}

