/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMoveToFixed::~BBMoveToFixed
 * Entry: 006cfc58
 * Naming: semantic
 */


/* dice::bf::ai::BBMoveToFixed::~BBMoveToFixed() */

void __thiscall dice::bf::ai::BBMoveToFixed::~BBMoveToFixed(BBMoveToFixed *this)

{
  *(undefined ***)this = &PTR__BBMoveToFixed_009440c0;
  operator_delete__(*(void **)(this + 0x30));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


