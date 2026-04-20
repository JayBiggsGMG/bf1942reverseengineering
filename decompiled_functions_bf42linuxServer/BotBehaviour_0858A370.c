// Original: ~BotBehaviour
// Cleaned: BotBehaviour
// Address: 0x0858A370


/* dice::bf::ai::BotBehaviour::~BotBehaviour() */

void __thiscall dice::bf::ai::BotBehaviour::~BotBehaviour(BotBehaviour *this)

{
  *(undefined ***)this = &PTR__BotBehaviour_0870da68;
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x14));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  std::_List_base<unsigned_short,std::allocator<unsigned_short>>::clear
            ((_List_base<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0xc);
  *(undefined ***)this = &PTR__UrgencyGenerator_0870b0a8;
  operator_delete(this);
  return;
}

