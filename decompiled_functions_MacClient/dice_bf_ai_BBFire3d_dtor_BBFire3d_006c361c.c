/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire3d::~BBFire3d
 * Entry: 006c361c
 * Naming: semantic
 */


/* dice::bf::ai::BBFire3d::~BBFire3d() */

void __thiscall dice::bf::ai::BBFire3d::~BBFire3d(BBFire3d *this)

{
  *(undefined ***)this = &PTR__BBFire3d_00943e6c;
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


