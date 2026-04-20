// Original: addToPossitiveMask
// Cleaned: addToPossitiveMask
// Address: 0x0826A850


/* dice::ref2::world::ActiveKitPartTemplate::addToPossitiveMask(dice::ref2::world::BFSoldierTemplate::AsmFlags)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::addToPossitiveMask
          (ActiveKitPartTemplate *this,uint param_2)

{
  *(uint *)(this + 0x180) = *(uint *)(this + 0x180) | param_2;
  return;
}

