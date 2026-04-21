// Original: ~BBRepair
// Cleaned: BBRepair
// Address: 0x0857D120


/* dice::bf::ai::BBRepair::~BBRepair() */

void __thiscall dice::bf::ai::BBRepair::~BBRepair(BBRepair *this)

{
  *(undefined ***)this = &PTR__BBRepair_0870d788;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

