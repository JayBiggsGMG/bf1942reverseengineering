/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::init
 * Entry: 00089484
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::init() */

void __thiscall dice::ref2::world::Emitter::init(Emitter *this)

{
  SimpleObject::init((SimpleObject *)this);
  if ((*(char *)(*(int *)(this + 0x4c) + 0x17c) != '\0') && (*(int *)(this + 0x50) == 0)) {
    (**(code **)(*(int *)this + 0x94))(this,0,0);
  }
  return;
}


