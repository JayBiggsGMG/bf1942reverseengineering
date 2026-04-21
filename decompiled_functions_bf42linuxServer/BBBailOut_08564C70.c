// Original: ~BBBailOut
// Cleaned: BBBailOut
// Address: 0x08564C70


/* dice::bf::ai::BBBailOut::~BBBailOut() */

void __thiscall dice::bf::ai::BBBailOut::~BBBailOut(BBBailOut *this)

{
  *(undefined ***)this = &PTR__BBBailOut_0870cfa8;
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

