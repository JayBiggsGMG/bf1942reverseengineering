// Original: getAmmoInActiveMag
// Cleaned: getAmmoInActiveMag
// Address: 0x08293C50


/* dice::ref2::world::FireArms::getAmmoInActiveMag() */

undefined4 __thiscall dice::ref2::world::FireArms::getAmmoInActiveMag(FireArms *this)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)mags(this);
  return *puVar1;
}

