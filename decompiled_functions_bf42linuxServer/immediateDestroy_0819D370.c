// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x0819D370


/* dice::ref2::world::BObject<dice::ref2::world::IObject>::immediateDestroy() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IObject>::immediateDestroy
          (BObject<dice::ref2::world::IObject> *this)

{
  (**(code **)(*(int *)this + 0x2c))(this,0,0x29c39);
  (**(code **)(*mObjectManagerImpl + 0xfc))(mObjectManagerImpl,this);
  (**(code **)(*(int *)this + 0xb4))(this);
  return;
}

