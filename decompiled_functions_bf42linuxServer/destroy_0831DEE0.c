// Original: destroy
// Cleaned: destroy
// Address: 0x0831DEE0


/* dice::ref2::world::PlayerControlObject::destroy() */

void __thiscall dice::ref2::world::PlayerControlObject::destroy(PlayerControlObject *this)

{
  (**(code **)(*objectManager + 0x90))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy();
  return;
}

