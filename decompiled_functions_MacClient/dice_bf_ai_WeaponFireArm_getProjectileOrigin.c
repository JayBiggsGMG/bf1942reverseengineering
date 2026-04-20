/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::getProjectileOrigin
 * Entry: 0066cbc4
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::getProjectileOrigin() const */

longlong __thiscall dice::bf::ai::WeaponFireArm::getProjectileOrigin(WeaponFireArm *this)

{
  return (ulonglong)*(uint *)(*(int *)(this + 0x14) + 0x4c) + 0x27c;
}


