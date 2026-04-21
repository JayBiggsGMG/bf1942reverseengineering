/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::addToNegativeMask
 * Entry: 000c3e10
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::addToNegativeMask(dice::ref2::world::BFSoldierTemplate::AsmFlags)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::addToNegativeMask
          (ActiveKitPartTemplate *this,uint param_2)

{
  *(uint *)(this + 0x1c4) = *(uint *)(this + 0x1c4) | param_2;
  return;
}


