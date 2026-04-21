/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBChangeTeleport::~BBChangeTeleport
 * Entry: 006bfa80
 * Naming: semantic
 */


/* dice::bf::ai::BBChangeTeleport::~BBChangeTeleport() */

void __thiscall dice::bf::ai::BBChangeTeleport::~BBChangeTeleport(BBChangeTeleport *this)

{
  *(undefined ***)this = &PTR__BBChangeTeleport_00943de8;
  operator_delete__(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


