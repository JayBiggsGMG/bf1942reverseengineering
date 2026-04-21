// Original: ~BBFireUnarmed
// Cleaned: BBFireUnarmed
// Address: 0x08575BA0


/* dice::bf::ai::BBFireUnarmed::~BBFireUnarmed() */

void __thiscall dice::bf::ai::BBFireUnarmed::~BBFireUnarmed(BBFireUnarmed *this)

{
  *(undefined ***)this = &PTR__BBFireUnarmed_0870d3c8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  if (*(void **)(this + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x28));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

