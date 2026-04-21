// Original: getAmmo
// Cleaned: getAmmo
// Address: 0x085F6290


/* dice::bf::ai::WeaponFireArmKnown::getAmmo() const */

int __thiscall dice::bf::ai::WeaponFireArmKnown::getAmmo(WeaponFireArmKnown *this)

{
  return (int)ROUND(*(float *)(this + 0x70));
}

