// Original: ~BBMoveTo
// Cleaned: BBMoveTo
// Address: 0x0857BFC0


/* dice::bf::ai::BBMoveTo::~BBMoveTo() */

void __thiscall dice::bf::ai::BBMoveTo::~BBMoveTo(BBMoveTo *this)

{
  *(undefined ***)this = &PTR__BBMoveTo_0870d668;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

