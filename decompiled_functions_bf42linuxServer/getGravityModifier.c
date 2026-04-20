// Original: getGravityModifier
// Cleaned: getGravityModifier
// Address: 0x085F3BB0


/* dice::bf::ai::Weapon::getGravityModifier() const */

longdouble __thiscall dice::bf::ai::Weapon::getGravityModifier(Weapon *this)

{
  return (longdouble)*(float *)(*(int *)(this + 0xc) + 0x2c);
}

