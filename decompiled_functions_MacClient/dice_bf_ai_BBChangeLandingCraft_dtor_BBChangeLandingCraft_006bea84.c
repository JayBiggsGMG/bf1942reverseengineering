/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChangeLandingCraft::~BBChangeLandingCraft
 * Entry: 006bea84
 * Naming: semantic
 */


/* dice::bf::ai::BBChangeLandingCraft::~BBChangeLandingCraft() */

void __thiscall
dice::bf::ai::BBChangeLandingCraft::~BBChangeLandingCraft(BBChangeLandingCraft *this)

{
  *(undefined ***)this = &PTR__BBChangeLandingCraft_00943da8;
  operator_delete__(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


