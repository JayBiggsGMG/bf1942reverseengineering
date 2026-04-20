// Original: ~BBMoveToFixed
// Cleaned: BBMoveToFixed
// Address: 0x0857C6B0


/* dice::bf::ai::BBMoveToFixed::~BBMoveToFixed() */

void __thiscall dice::bf::ai::BBMoveToFixed::~BBMoveToFixed(BBMoveToFixed *this)

{
  *(undefined ***)this = &PTR__BBMoveToFixed_0870d6c8;
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

