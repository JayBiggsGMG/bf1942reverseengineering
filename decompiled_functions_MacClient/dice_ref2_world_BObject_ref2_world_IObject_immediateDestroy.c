/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IObject>::immediateDestroy
 * Entry: 00815e5c
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::immediateDestroy
          (BObject<dice::ref2::world::IObject> *this)

{
  (**(code **)(*(int *)this + 0x24))(this,0,0x29c39);
  (**(code **)(*mObjectManagerImpl + 0xfc))(mObjectManagerImpl,this);
  (**(code **)(*(int *)this + 0xb4))(this);
  return;
}


