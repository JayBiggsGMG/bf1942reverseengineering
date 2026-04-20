/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::addStrategy
 * Entry: 0062259c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::addStrategy(dice::bf::ai::Strategy*) */

void __thiscall dice::bf::ai::SAI::addStrategy(SAI *this,Strategy *param_1)

{
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  Strategy *local_1c;
  
  local_20 = 1;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_30 = (uint)local_30._1_3_;
  local_1c = param_1;
  std::
  __vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::
  push_back((longlong)(int)this + 0x114,&local_2c,local_30);
  *(undefined4 *)(this + 0x120) = *(undefined4 *)(this + 0x114);
  return;
}


