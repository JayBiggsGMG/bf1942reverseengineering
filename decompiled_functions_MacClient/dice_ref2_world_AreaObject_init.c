/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObject::init
 * Entry: 000ca78c
 * Naming: semantic
 */


/* dice::ref2::world::AreaObject::init() */

void __thiscall dice::ref2::world::AreaObject::init(AreaObject *this)

{
  SimpleObject::init((SimpleObject *)this);
  if (*(int **)(this + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x100) + 0x18))();
  }
  return;
}


