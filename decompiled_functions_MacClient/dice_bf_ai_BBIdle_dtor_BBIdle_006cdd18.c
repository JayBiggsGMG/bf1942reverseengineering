/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBIdle::~BBIdle
 * Entry: 006cdd18
 * Naming: semantic
 */


/* dice::bf::ai::BBIdle::~BBIdle() */

void __thiscall dice::bf::ai::BBIdle::~BBIdle(BBIdle *this)

{
  *(undefined ***)this = &PTR__BBIdle_00944000;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


