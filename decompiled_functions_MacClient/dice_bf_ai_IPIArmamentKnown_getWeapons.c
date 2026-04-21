/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::getWeapons
 * Entry: 008dcd60
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::getWeapons() */

longlong __thiscall dice::bf::ai::IPIArmamentKnown::getWeapons(IPIArmamentKnown *this)

{
  if (this[0x14] != (IPIArmamentKnown)0x0) {
    updateWeaponsInternal(this);
  }
  return (longlong)(int)this + 8;
}


