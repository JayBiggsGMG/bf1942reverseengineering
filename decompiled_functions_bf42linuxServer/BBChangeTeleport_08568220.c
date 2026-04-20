// Original: ~BBChangeTeleport
// Cleaned: BBChangeTeleport
// Address: 0x08568220


/* dice::bf::ai::BBChangeTeleport::~BBChangeTeleport() */

void __thiscall dice::bf::ai::BBChangeTeleport::~BBChangeTeleport(BBChangeTeleport *this)

{
  *(undefined ***)this = &PTR__BBChangeTeleport_0870d0c8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

