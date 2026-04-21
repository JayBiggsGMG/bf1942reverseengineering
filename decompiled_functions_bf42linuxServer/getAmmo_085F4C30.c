// Original: getAmmo
// Cleaned: getAmmo
// Address: 0x085F4C30


/* dice::bf::ai::WeaponBundleKnown::getAmmo() const */

int __thiscall dice::bf::ai::WeaponBundleKnown::getAmmo(WeaponBundleKnown *this)

{
  return (int)ROUND(*(float *)(this + 0x70));
}

