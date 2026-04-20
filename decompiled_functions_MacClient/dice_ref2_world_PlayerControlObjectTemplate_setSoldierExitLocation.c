/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setSoldierExitLocation
 * Entry: 00823d68
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setSoldierExitLocation(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setSoldierExitLocation
          (PlayerControlObjectTemplate *this,Vec3 *param_1,Vec3 *param_2)

{
  Vec3::operator=((Vec3 *)(this + 0x198),param_1);
  Vec3::operator=((Vec3 *)(this + 0x1a4),param_2);
  return;
}


