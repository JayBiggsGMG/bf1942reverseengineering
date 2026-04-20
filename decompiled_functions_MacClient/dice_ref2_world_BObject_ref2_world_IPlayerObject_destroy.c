/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::destroy
 * Entry: 007fc264
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::destroy() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::destroy
          (BObject<dice::ref2::world::IPlayerObject> *this)

{
  if (this[0xd8] == (BObject<dice::ref2::world::IPlayerObject>)0x0) {
    (**(code **)(*(int *)this + 0x24))(this,1,0);
    (**(code **)(*mObjectManagerImpl + 0x110))(mObjectManagerImpl,this);
    this[0xd8] = (BObject<dice::ref2::world::IPlayerObject>)0x1;
  }
  return;
}


