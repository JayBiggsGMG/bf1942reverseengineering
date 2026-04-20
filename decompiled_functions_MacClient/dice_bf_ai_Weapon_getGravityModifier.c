/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::getGravityModifier
 * Entry: 0082b9e0
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::getGravityModifier() const */

double __thiscall dice::bf::ai::Weapon::getGravityModifier(Weapon *this)

{
  return (double)*(float *)(*(int *)(this + 0xc) + 0x2c);
}


