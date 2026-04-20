// Original: destroy
// Cleaned: destroy
// Address: 0x0819C890


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::destroy() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::destroy
          (BObject<dice::ref2::world::ICompositeObject> *this)

{
  if (this[0xd0] == (BObject<dice::ref2::world::ICompositeObject>)0x0) {
    (**(code **)(*(int *)this + 0x2c))(this,1,0);
    (**(code **)(*mObjectManagerImpl + 0x110))(mObjectManagerImpl,this);
    this[0xd0] = (BObject<dice::ref2::world::ICompositeObject>)0x1;
  }
  return;
}

