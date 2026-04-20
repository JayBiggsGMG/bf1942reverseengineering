// Original: destroy
// Cleaned: destroy
// Address: 0x08273AD0


/* dice::ref2::world::BFSoldier::destroy() */

void __thiscall dice::ref2::world::BFSoldier::destroy(BFSoldier *this)

{
  (**(code **)(*objectManager + 0xcc))(objectManager,this);
  (**(code **)(*objectManager + 0x90))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy();
  return;
}

