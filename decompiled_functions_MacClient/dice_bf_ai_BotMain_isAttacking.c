/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::isAttacking
 * Entry: 006ff9ac
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::isAttacking(unsigned int, float&) const */

bool __thiscall dice::bf::ai::BotMain::isAttacking(BotMain *this,uint param_1,float *param_2)

{
  uint uStack0000001c;
  BotMain *local_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_20);
  if (local_20[0] != this + 0x168) {
    *param_2 = *(float *)(*(int *)(local_20[0] + 0x10) + 0x20);
  }
  else {
    *param_2 = -1000.0;
  }
  return local_20[0] != this + 0x168;
}


