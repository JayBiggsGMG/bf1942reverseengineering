/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::queryInterface
 * Entry: 008c1c24
 * Naming: semantic
 */


/* dice::ref2::world::Armor::queryInterface(unsigned int) const */

Armor * __thiscall dice::ref2::world::Armor::queryInterface(Armor *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c4a4)) {
    this = (Armor *)0x0;
  }
  return this;
}


