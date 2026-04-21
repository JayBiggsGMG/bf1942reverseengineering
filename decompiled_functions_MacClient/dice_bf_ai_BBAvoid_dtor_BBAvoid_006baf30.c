/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBAvoid::~BBAvoid
 * Entry: 006baf30
 * Naming: semantic
 */


/* dice::bf::ai::BBAvoid::~BBAvoid() */

void __thiscall dice::bf::ai::BBAvoid::~BBAvoid(BBAvoid *this)

{
  *(undefined ***)this = &PTR__BBAvoid_00943cd8;
  operator_delete__(*(void **)(this + 8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


