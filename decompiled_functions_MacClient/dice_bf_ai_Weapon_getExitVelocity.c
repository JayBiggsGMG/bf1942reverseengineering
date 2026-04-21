/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::getExitVelocity
 * Entry: 0082ba00
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::getExitVelocity() const */

double __thiscall dice::bf::ai::Weapon::getExitVelocity(Weapon *this)

{
  return (double)*(float *)(*(int *)(this + 0xc) + 0x28);
}


