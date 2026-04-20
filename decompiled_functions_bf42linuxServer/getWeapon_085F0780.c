// Original: getWeapon
// Cleaned: getWeapon
// Address: 0x085F0780


/* dice::bf::ai::IPIArmamentKnown::getWeapon(int) */

undefined4 __thiscall dice::bf::ai::IPIArmamentKnown::getWeapon(IPIArmamentKnown *this,int param_1)

{
  if (this[0x14] != (IPIArmamentKnown)0x0) {
    updateWeaponsInternal(this);
  }
  return *(undefined4 *)(param_1 * 4 + *(int *)(this + 8));
}

