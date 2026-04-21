/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChange::~BBChange
 * Entry: 006bc944
 * Naming: semantic
 */


/* dice::bf::ai::BBChange::~BBChange() */

void __thiscall dice::bf::ai::BBChange::~BBChange(BBChange *this)

{
  *(undefined ***)this = &PTR__BBChange_00943d68;
  operator_delete__(*(void **)(this + 8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


