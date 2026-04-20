// Original: ~BBCombatMovement
// Cleaned: BBCombatMovement
// Address: 0x08569150


/* dice::bf::ai::BBCombatMovement::~BBCombatMovement() */

void __thiscall dice::bf::ai::BBCombatMovement::~BBCombatMovement(BBCombatMovement *this)

{
  *(undefined ***)this = &PTR__BBCombatMovement_0870d128;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

