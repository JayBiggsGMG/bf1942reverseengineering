// Original: getNMags
// Cleaned: getNMags
// Address: 0x085F62C0


/* dice::bf::ai::WeaponFireArmKnown::getNMags() const */

int __thiscall dice::bf::ai::WeaponFireArmKnown::getNMags(WeaponFireArmKnown *this)

{
  return *(int *)(this + 0x78) - *(int *)(this + 0x74) >> 2;
}

