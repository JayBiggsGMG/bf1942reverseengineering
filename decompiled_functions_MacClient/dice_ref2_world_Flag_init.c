/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Flag::init
 * Entry: 000efb64
 * Naming: semantic
 */


/* dice::ref2::world::Flag::init() */

void __thiscall dice::ref2::world::Flag::init(Flag *this)

{
  SimpleObject::init((SimpleObject *)this);
  (**(code **)(*objectManager + 0x80))(objectManager,this);
  return;
}


