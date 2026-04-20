/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBRoam::~BBRoam
 * Entry: 006d0470
 * Naming: semantic
 */


/* dice::bf::ai::BBRoam::~BBRoam() */

void __thiscall dice::bf::ai::BBRoam::~BBRoam(BBRoam *this)

{
  *(undefined ***)this = &PTR__BBRoam_00944100;
  operator_delete__(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


