/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::addBulletsGivingDamage
 * Entry: 00549f68
 * Naming: semantic
 */


/* dice::bf::BFPlayer::addBulletsGivingDamage(unsigned int) */

void __thiscall dice::bf::BFPlayer::addBulletsGivingDamage(BFPlayer *this,uint param_1)

{
  uint uStack0000001c;
  BFPlayer *local_40;
  BFPlayer *local_3c;
  uint local_38;
  undefined2 local_34;
  uint local_30;
  undefined2 local_2c;
  pair apStack_28 [8];
  pair apStack_20 [32];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find<unsigned_int>((uint *)&local_40);
  if (local_40 == this + 0xf0) {
    local_34 = 1;
    local_38 = uStack0000001c;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::insert_one(apStack_28);
  }
  else {
    *(short *)(local_40 + 0x10) = *(short *)(local_40 + 0x10) + 1;
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find<unsigned_int>((uint *)&local_3c);
  if (local_3c == this + 0x144) {
    local_2c = 1;
    local_30 = uStack0000001c;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::insert_one(apStack_20);
  }
  else {
    *(short *)(local_3c + 0x10) = *(short *)(local_3c + 0x10) + 1;
  }
  return;
}


