/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::queryInterface
 * Entry: 0082b924
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::queryInterface(unsigned int) const */

Weapon * __thiscall dice::bf::ai::Weapon::queryInterface(Weapon *this,uint param_1)

{
  if (((param_1 != 1) && ((undefined *)param_1 != &DAT_00986f74)) &&
     ((undefined *)param_1 != &DAT_0000c37b)) {
    this = (Weapon *)0x0;
  }
  return this;
}


