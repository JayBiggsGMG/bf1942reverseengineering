/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::setBulletsGivingDamage
 * Entry: 0054a12c
 * Naming: semantic
 */


/* dice::bf::BFPlayer::setBulletsGivingDamage(unsigned int, unsigned short) */

void __thiscall
dice::bf::BFPlayer::setBulletsGivingDamage(BFPlayer *this,uint param_1,ushort param_2)

{
  uint uStack0000001c;
  BFPlayer *local_30 [2];
  uint local_28;
  ushort local_24;
  pair apStack_20 [32];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
  ::find<unsigned_int>((uint *)local_30);
  if (local_30[0] == this + 0xf0) {
    local_28 = uStack0000001c;
    local_24 = param_2;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_short>,std::__base_value_compare<unsigned_int,unsigned_short,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::insert_one(apStack_20);
  }
  else {
    *(ushort *)(local_30[0] + 0x10) = param_2;
  }
  return;
}


