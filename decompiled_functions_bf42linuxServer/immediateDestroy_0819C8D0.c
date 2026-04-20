// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0819C8D0


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::immediateDestroy
          (BObject<dice::ref2::world::ICompositeObject> *this)

{
  (**(code **)(*(int *)this + 0x2c))(this,0,0x29c39);
  (**(code **)(*mObjectManagerImpl + 0xfc))(mObjectManagerImpl,this);
  (**(code **)(*(int *)this + 0xb4))(this);
  return;
}

