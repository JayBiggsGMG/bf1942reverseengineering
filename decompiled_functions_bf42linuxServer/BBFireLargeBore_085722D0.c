// Original: ~BBFireLargeBore
// Cleaned: BBFireLargeBore
// Address: 0x085722D0


/* dice::bf::ai::BBFireLargeBore::~BBFireLargeBore() */

void __thiscall dice::bf::ai::BBFireLargeBore::~BBFireLargeBore(BBFireLargeBore *this)

{
  *(undefined ***)this = &PTR__BBFireLargeBore_0870d368;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  if (*(int *)(this + 0x34) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x30) + 4));
    *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
    *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
    *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFireLargeBore::BBPFeedback*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x30),1);
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

