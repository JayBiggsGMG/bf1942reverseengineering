// Original: setFakeFire
// Cleaned: setFakeFire
// Address: 0x085F4DA0


/* dice::bf::ai::WeaponBundleReal::setFakeFire(bool) */

undefined1 __thiscall
dice::bf::ai::WeaponBundleReal::setFakeFire(WeaponBundleReal *this,bool param_1)

{
  ref2::world::FireArmsBundle::setFakeFire(*(FireArmsBundle **)(this + 0x14),param_1);
  return param_1;
}

