// Original: getActiveWeapon
// Cleaned: getActiveWeapon
// Address: 0x085F0810


/* dice::bf::ai::IPIArmamentKnown::getActiveWeapon() const */

undefined4 __thiscall dice::bf::ai::IPIArmamentKnown::getActiveWeapon(IPIArmamentKnown *this)

{
  if (this[0x14] != (IPIArmamentKnown)0x0) {
    updateWeaponsInternal(this);
  }
  return *(undefined4 *)(this + 0x18);
}

