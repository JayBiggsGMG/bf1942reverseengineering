/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::setInhibtAltFire
 * Entry: 000e5dcc
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::setInhibtAltFire(__bool8) */

void __thiscall dice::ref2::world::FireArms::setInhibtAltFire(FireArms *this,FireArms param_2)

{
  if (param_2 == (FireArms)0x0) {
    *(float *)(this + 0x210) = 0.0;
  }
  else {
    *(undefined4 *)(this + 0x210) = *(undefined4 *)(this + 0x208);
  }
  this[0x215] = param_2;
  return;
}


