/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBBailOut::~BBBailOut
 * Entry: 006bc520
 * Naming: semantic
 */


/* dice::bf::ai::BBBailOut::~BBBailOut() */

void __thiscall dice::bf::ai::BBBailOut::~BBBailOut(BBBailOut *this)

{
  *(undefined ***)this = &PTR__BBBailOut_00943d18;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


