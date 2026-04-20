// Original: ~BBIdle
// Cleaned: BBIdle
// Address: 0x08579590


/* dice::bf::ai::BBIdle::~BBIdle() */

void __thiscall dice::bf::ai::BBIdle::~BBIdle(BBIdle *this)

{
  *(undefined ***)this = &PTR__BBIdle_0870d488;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

