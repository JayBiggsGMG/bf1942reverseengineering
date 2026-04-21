// Original: getNMags
// Cleaned: getNMags
// Address: 0x085F4C60


/* dice::bf::ai::WeaponBundleKnown::getNMags() const */

int __thiscall dice::bf::ai::WeaponBundleKnown::getNMags(WeaponBundleKnown *this)

{
  return *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
}

