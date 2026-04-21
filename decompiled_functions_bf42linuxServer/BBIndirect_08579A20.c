// Original: ~BBIndirect
// Cleaned: BBIndirect
// Address: 0x08579A20


/* dice::bf::ai::BBIndirect::~BBIndirect() */

void __thiscall dice::bf::ai::BBIndirect::~BBIndirect(BBIndirect *this)

{
  *(undefined ***)this = &PTR__BBIndirect_0870d4e8;
  operator_delete(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

