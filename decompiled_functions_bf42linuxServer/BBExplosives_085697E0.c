// Original: ~BBExplosives
// Cleaned: BBExplosives
// Address: 0x085697E0


/* dice::bf::ai::BBExplosives::~BBExplosives() */

void __thiscall dice::bf::ai::BBExplosives::~BBExplosives(BBExplosives *this)

{
  *(undefined ***)this = &PTR__BBExplosives_0870d188;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

