/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMoveTo::~BBMoveTo
 * Entry: 006cf518
 * Naming: semantic
 */


/* dice::bf::ai::BBMoveTo::~BBMoveTo() */

void __thiscall dice::bf::ai::BBMoveTo::~BBMoveTo(BBMoveTo *this)

{
  *(undefined ***)this = &PTR__BBMoveTo_00944080;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


