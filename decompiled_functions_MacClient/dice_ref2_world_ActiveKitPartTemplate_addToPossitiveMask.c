/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPartTemplate::addToPossitiveMask
 * Entry: 000c3e00
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPartTemplate::addToPossitiveMask(dice::ref2::world::BFSoldierTemplate::AsmFlags)
    */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::addToPossitiveMask
          (ActiveKitPartTemplate *this,uint param_2)

{
  *(uint *)(this + 0x1c0) = *(uint *)(this + 0x1c0) | param_2;
  return;
}


