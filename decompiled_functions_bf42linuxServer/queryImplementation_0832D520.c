// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0832D520


/* dice::ref2::world::SupplyDepotTemplate::queryImplementation(unsigned int) */

SupplyDepotTemplate * __thiscall
dice::ref2::world::SupplyDepotTemplate::queryImplementation(SupplyDepotTemplate *this,uint param_1)

{
  if ((param_1 != CID_SupplyDepotTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (SupplyDepotTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

