// Original: isAttacking
// Cleaned: isAttacking
// Address: 0x0852D9C0


/* dice::bf::ai::BotMain::isAttacking(unsigned int, float&) const */

bool __thiscall dice::bf::ai::BotMain::isAttacking(BotMain *this,uint param_1,float *param_2)

{
  uint uVar1;
  uint local_10;
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::FireObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>>
  ::find(&local_10);
  uVar1 = *(uint *)(this + 300);
  if (local_10 != uVar1) {
    *param_2 = *(float *)(*(int *)(local_10 + 0x14) + 0x20);
  }
  else {
    *param_2 = -1000.0;
  }
  return local_10 != uVar1;
}

