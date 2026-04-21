// Original: setFakeFire
// Cleaned: setFakeFire
// Address: 0x085F63E0


/* dice::bf::ai::WeaponFireArmReal::setFakeFire(bool) */

undefined1 __thiscall
dice::bf::ai::WeaponFireArmReal::setFakeFire(WeaponFireArmReal *this,bool param_1)

{
  undefined1 uVar1;
  
  uVar1 = ref2::world::FireArms::setFakeFire(*(FireArms **)(this + 0x14),param_1);
  return uVar1;
}

