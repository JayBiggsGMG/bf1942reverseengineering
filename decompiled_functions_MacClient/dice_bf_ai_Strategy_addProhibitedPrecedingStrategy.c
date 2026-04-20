/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::addProhibitedPrecedingStrategy
 * Entry: 00629d8c
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::addProhibitedPrecedingStrategy(dice::bf::ai::Strategy*) */

undefined1 __thiscall
dice::bf::ai::Strategy::addProhibitedPrecedingStrategy(Strategy *this,Strategy *param_1)

{
  Strategy *pSStack0000001c;
  void *local_8;
  undefined1 local_4;
  
  if (param_1 == (Strategy *)0x0) {
    local_4 = 0;
  }
  else {
    pSStack0000001c = param_1;
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::insert_one
              (&local_8);
  }
  return local_4;
}


