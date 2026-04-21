// Original: ~BBRadio
// Cleaned: BBRadio
// Address: 0x0857CC00


/* dice::bf::ai::BBRadio::~BBRadio() */

void __thiscall dice::bf::ai::BBRadio::~BBRadio(BBRadio *this)

{
  *(undefined ***)this = &PTR__BBRadio_0870d728;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

