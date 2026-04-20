/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire::~BBFire
 * Entry: 006c0e34
 * Naming: semantic
 */


/* dice::bf::ai::BBFire::~BBFire() */

void __thiscall dice::bf::ai::BBFire::~BBFire(BBFire *this)

{
  CustomCurve *this_00;
  
  *(undefined ***)this = &PTR__BBFire_00943e28;
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0x30));
  this_00 = *(CustomCurve **)(this + 0x48);
  if (this_00 != (CustomCurve *)0x0) {
    CustomCurve::~CustomCurve(this_00);
    operator_delete(this_00);
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x38));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


