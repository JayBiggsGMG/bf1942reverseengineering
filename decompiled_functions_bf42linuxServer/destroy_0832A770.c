// Original: destroy
// Cleaned: destroy
// Address: 0x0832A770


/* dice::ref2::world::SupplyDepot::destroy() */

void __thiscall dice::ref2::world::SupplyDepot::destroy(SupplyDepot *this)

{
  (**(code **)(*objectManager + 0xcc))(objectManager,this);
  (**(code **)(*objectManager + 0xb8))(objectManager,this);
  BCompositeObject<dice::ref2::world::IPlayerObject>::destroy();
  return;
}

