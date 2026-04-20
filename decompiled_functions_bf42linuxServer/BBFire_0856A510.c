// Original: ~BBFire
// Cleaned: BBFire
// Address: 0x0856A510


/* dice::bf::ai::BBFire::~BBFire() */

void __thiscall dice::bf::ai::BBFire::~BBFire(BBFire *this)

{
  CustomCurve *this_00;
  
  *(undefined ***)this = &PTR__BBFire_0870d1e8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  this_00 = *(CustomCurve **)(this + 0x40);
  if (this_00 != (CustomCurve *)0x0) {
    CustomCurve::~CustomCurve(this_00);
    operator_delete(this_00);
  }
  if (*(int *)(this + 0x34) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BBFire::BBPFeedback*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BBFire::BBPFeedback*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFire::BBPFeedback*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x30) + 4));
    *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
    *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
    *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFire::BBPFeedback*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x30),1);
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

