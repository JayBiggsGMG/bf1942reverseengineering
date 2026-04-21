// Original: addToNegativeMask
// Cleaned: addToNegativeMask
// Address: 0x0826A870


/* dice::ref2::world::ActiveKitPartTemplate::addToNegativeMask(dice::ref2::world::BFSoldierTemplate::AsmFlags)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::addToNegativeMask
          (ActiveKitPartTemplate *this,uint param_2)

{
  *(uint *)(this + 0x184) = *(uint *)(this + 0x184) | param_2;
  return;
}

