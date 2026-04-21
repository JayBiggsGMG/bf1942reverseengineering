// Original: WeaponBundleReal
// Cleaned: WeaponBundleReal
// Address: 0x085F4CC0


/* dice::bf::ai::WeaponBundleReal::WeaponBundleReal(dice::ref2::world::FireArmsBundle*,
   dice::bf::ai::WeaponTemplate*) */

void __thiscall
dice::bf::ai::WeaponBundleReal::WeaponBundleReal
          (WeaponBundleReal *this,FireArmsBundle *param_1,WeaponTemplate *param_2)

{
  WeaponBundle::WeaponBundle((WeaponBundle *)this,param_2,param_1);
  *(undefined ***)this = &PTR_addRef_0870fbe8;
  *(FireArmsBundle **)(this + 0x14) = param_1;
  return;
}

