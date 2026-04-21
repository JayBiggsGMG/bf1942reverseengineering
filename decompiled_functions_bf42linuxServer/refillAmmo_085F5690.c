// Original: refillAmmo
// Cleaned: refillAmmo
// Address: 0x085F5690


/* dice::bf::ai::WeaponFireArm::refillAmmo(float) */

void __thiscall dice::bf::ai::WeaponFireArm::refillAmmo(WeaponFireArm *this,float param_1)

{
  ulonglong uVar1;
  float fVar2;
  uint local_16c;
  
  fVar2 = (float)*(int *)(*(int *)(this + 0xc) + 0xc) * param_1 + *(float *)(this + 0x20);
  uVar1 = (ulonglong)ROUND(ROUND(fVar2));
  local_16c = (uint)uVar1;
  *(float *)(this + 0x20) = fVar2 - (float)(uVar1 & 0xffffffff);
  ref2::world::FireArms::reloadAmmo(*(FireArms **)(this + 0x14),local_16c);
  return;
}

