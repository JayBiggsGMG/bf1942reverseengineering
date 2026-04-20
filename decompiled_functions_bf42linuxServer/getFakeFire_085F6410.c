// Original: getFakeFire
// Cleaned: getFakeFire
// Address: 0x085F6410


/* dice::bf::ai::WeaponFireArmReal::getFakeFire() */

undefined1 __thiscall dice::bf::ai::WeaponFireArmReal::getFakeFire(WeaponFireArmReal *this)

{
  undefined1 uVar1;
  
  uVar1 = ref2::world::FireArms::getFakeFire(*(FireArms **)(this + 0x14));
  return uVar1;
}

