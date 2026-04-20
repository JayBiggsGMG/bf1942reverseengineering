// Original: getWeapons
// Cleaned: getWeapons
// Address: 0x085F07B0


/* dice::bf::ai::IPIArmamentKnown::getWeapons() */

IPIArmamentKnown * __thiscall dice::bf::ai::IPIArmamentKnown::getWeapons(IPIArmamentKnown *this)

{
  if (this[0x14] != (IPIArmamentKnown)0x0) {
    updateWeaponsInternal(this);
  }
  return this + 8;
}

