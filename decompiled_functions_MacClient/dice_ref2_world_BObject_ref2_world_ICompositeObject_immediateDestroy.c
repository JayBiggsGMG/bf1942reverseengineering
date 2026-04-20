/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::immediateDestroy
 * Entry: 0082e1a4
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::immediateDestroy
          (BObject<dice::ref2::world::ICompositeObject> *this)

{
  (**(code **)(*(int *)this + 0x24))(this,0,0x29c39);
  (**(code **)(*mObjectManagerImpl + 0xfc))(mObjectManagerImpl,this);
  (**(code **)(*(int *)this + 0xb4))(this);
  return;
}


