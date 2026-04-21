/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setAltSoldierExitPosition
 * Entry: 00824118
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setAltSoldierExitPosition(dice::ref2::Vec3
   const&) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setAltSoldierExitPosition
          (PlayerControlObjectTemplate *this,Vec3 *param_1)

{
  Vec3::operator=((Vec3 *)(this + 0x1d4),param_1);
  return;
}


