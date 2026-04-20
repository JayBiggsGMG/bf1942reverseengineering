/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setSecondaryAmmoBar
 * Entry: 00824008
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setSecondaryAmmoBar(dice::ref2::world::AmmoBar)
    */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setSecondaryAmmoBar
          (PlayerControlObjectTemplate *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x210) = param_2;
  return;
}


