// Original: WeaponBundle
// Cleaned: WeaponBundle
// Address: 0x085F3C40


/* dice::bf::ai::WeaponBundle::WeaponBundle(dice::bf::ai::WeaponTemplate*,
   dice::ref2::world::FireArmsBundle*) */

void __thiscall
dice::bf::ai::WeaponBundle::WeaponBundle
          (WeaponBundle *this,WeaponTemplate *param_1,FireArmsBundle *param_2)

{
  Weapon::Weapon((Weapon *)this,param_1);
  *(undefined ***)this = &PTR_addRef_0870fa88;
  *(undefined4 *)(this + 0x10) = 0;
  *(FireArmsBundle **)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  this[0x1d] = (WeaponBundle)0x0;
  return;
}

