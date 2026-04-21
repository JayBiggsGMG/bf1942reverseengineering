// Original: ~BBChangeLandingCraft
// Cleaned: BBChangeLandingCraft
// Address: 0x085672E0


/* dice::bf::ai::BBChangeLandingCraft::~BBChangeLandingCraft() */

void __thiscall
dice::bf::ai::BBChangeLandingCraft::~BBChangeLandingCraft(BBChangeLandingCraft *this)

{
  *(undefined ***)this = &PTR__BBChangeLandingCraft_0870d068;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

