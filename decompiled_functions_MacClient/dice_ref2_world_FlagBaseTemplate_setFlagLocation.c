/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagBaseTemplate::setFlagLocation
 * Entry: 00823cf8
 * Naming: semantic
 */


/* dice::ref2::world::FlagBaseTemplate::setFlagLocation(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&) */

void __thiscall
dice::ref2::world::FlagBaseTemplate::setFlagLocation
          (FlagBaseTemplate *this,Vec3 *param_1,Vec3 *param_2)

{
  Vec3::operator=((Vec3 *)(this + 0x178),param_1);
  Vec3::operator=((Vec3 *)(this + 0x184),param_2);
  return;
}


