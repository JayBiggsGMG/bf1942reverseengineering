/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::init
 * Entry: 00150f14
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawner::init() */

void __thiscall dice::ref2::world::ObjectSpawner::init(ObjectSpawner *this)

{
  ObjectSpawner OVar1;
  
  SimpleObject::init((SimpleObject *)this);
  OVar1 = (ObjectSpawner)(**(code **)(*objectManager + 0xa0))(objectManager,this);
  this[0x164] = OVar1;
  return;
}


