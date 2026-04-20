/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::addBot
 * Entry: 0062306c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::addBot(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::SAI::addBot(SAI *this,Bot *param_1)

{
  Bot *pBStack0000001c;
  uint local_10;
  
  if (param_1 != (Bot *)0x0) {
    local_10 = (uint)local_10._1_3_;
    pBStack0000001c = param_1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x6c,&stack0x0000001c,local_10);
  }
  return;
}


