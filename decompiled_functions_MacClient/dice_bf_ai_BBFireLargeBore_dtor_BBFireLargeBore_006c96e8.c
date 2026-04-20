/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFireLargeBore::~BBFireLargeBore
 * Entry: 006c96e8
 * Naming: semantic
 */


/* dice::bf::ai::BBFireLargeBore::~BBFireLargeBore() */

void __thiscall dice::bf::ai::BBFireLargeBore::~BBFireLargeBore(BBFireLargeBore *this)

{
  *(undefined ***)this = &PTR__BBFireLargeBore_00943f78;
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0x30));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x38));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


