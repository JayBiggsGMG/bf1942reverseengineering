/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCover3d::~BBTakeCover3d
 * Entry: 006d6170
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCover3d::~BBTakeCover3d() */

void __thiscall dice::bf::ai::BBTakeCover3d::~BBTakeCover3d(BBTakeCover3d *this)

{
  *(undefined ***)this = &PTR__BBTakeCover3d_009441c0;
  operator_delete__(*(void **)(this + 8));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


