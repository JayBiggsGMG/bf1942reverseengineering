// Original: WeaponFireArm
// Cleaned: WeaponFireArm
// Address: 0x085F51C0


/* dice::bf::ai::WeaponFireArm::WeaponFireArm(dice::bf::ai::WeaponTemplate*,
   dice::ref2::world::FireArms*) */

void __thiscall
dice::bf::ai::WeaponFireArm::WeaponFireArm
          (WeaponFireArm *this,WeaponTemplate *param_1,FireArms *param_2)

{
  Weapon::Weapon((Weapon *)this,param_1);
  *(undefined ***)this = &PTR_addRef_0870fca8;
  *(undefined4 *)(this + 0x10) = 0;
  *(FireArms **)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}

