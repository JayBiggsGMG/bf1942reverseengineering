// Original: setTotBulletsGivingDamage
// Cleaned: setTotBulletsGivingDamage
// Address: 0x0805BCD0


/* dice::bf::BFPlayer::setTotBulletsGivingDamage(unsigned int, unsigned short) */

void __thiscall
dice::bf::BFPlayer::setTotBulletsGivingDamage(BFPlayer *this,uint param_1,ushort param_2)

{
  pair local_4c [16];
  uint local_3c;
  uint local_2c [7];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find(local_2c);
  local_3c = *(uint *)(this + 0x130);
  if (local_2c[0] == local_3c) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::insert_unique(local_4c);
  }
  else {
    *(ushort *)(local_2c[0] + 0x14) = param_2;
  }
  return;
}

