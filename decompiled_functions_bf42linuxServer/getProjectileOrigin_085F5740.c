// Original: getProjectileOrigin
// Cleaned: getProjectileOrigin
// Address: 0x085F5740


/* dice::bf::ai::WeaponFireArm::getProjectileOrigin() const */

int __thiscall dice::bf::ai::WeaponFireArm::getProjectileOrigin(WeaponFireArm *this)

{
  return *(int *)(*(int *)(this + 0x14) + 0x4c) + 0x204;
}

