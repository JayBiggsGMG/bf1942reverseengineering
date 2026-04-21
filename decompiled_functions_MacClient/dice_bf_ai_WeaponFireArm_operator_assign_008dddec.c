/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArm::operator==
 * Entry: 008dddec
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArm::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::world::FireArms const&) const
    */

ulonglong __thiscall dice::bf::ai::WeaponFireArm::operator==(WeaponFireArm *this,FireArms *param_1)

{
  return (ulonglong)(LZCOUNT((int)param_1 - *(int *)(this + 0x14)) << 0x20) >> 0x25;
}


