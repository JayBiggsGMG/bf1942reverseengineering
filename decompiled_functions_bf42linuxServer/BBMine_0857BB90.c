// Original: ~BBMine
// Cleaned: BBMine
// Address: 0x0857BB90


/* dice::bf::ai::BBMine::~BBMine() */

void __thiscall dice::bf::ai::BBMine::~BBMine(BBMine *this)

{
  *(undefined ***)this = &PTR__BBMine_0870d608;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

