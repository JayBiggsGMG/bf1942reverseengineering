// Original: hasHeat
// Cleaned: hasHeat
// Address: 0x085F55B0


/* dice::bf::ai::WeaponFireArm::hasHeat() const */

undefined4 __thiscall dice::bf::ai::WeaponFireArm::hasHeat(WeaponFireArm *this)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(char *)(*(int *)(this + 0xc) + 3) == '\0') {
    cVar1 = ref2::world::FireArms::getHasHeat(*(FireArms **)(this + 0x14));
    if (cVar1 != '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}

