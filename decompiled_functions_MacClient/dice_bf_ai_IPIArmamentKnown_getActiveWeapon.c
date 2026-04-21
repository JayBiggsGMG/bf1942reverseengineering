/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIArmamentKnown::getActiveWeapon
 * Entry: 008dcc38
 * Naming: semantic
 */


/* dice::bf::ai::IPIArmamentKnown::getActiveWeapon() const */

undefined4 __thiscall dice::bf::ai::IPIArmamentKnown::getActiveWeapon(IPIArmamentKnown *this)

{
  if (this[0x14] != (IPIArmamentKnown)0x0) {
    updateWeaponsInternal(this);
  }
  return *(undefined4 *)(this + 0x18);
}


