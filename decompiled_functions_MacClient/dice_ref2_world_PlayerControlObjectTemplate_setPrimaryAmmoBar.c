/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setPrimaryAmmoBar
 * Entry: 00824000
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setPrimaryAmmoBar(dice::ref2::world::AmmoBar) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setPrimaryAmmoBar
          (PlayerControlObjectTemplate *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x200) = param_2;
  return;
}


