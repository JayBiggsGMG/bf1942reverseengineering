/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::queryInterface
 * Entry: 0082d09c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::queryInterface(unsigned int) const */

ObjectDrawer * __thiscall
dice::ref2::world::ObjectDrawer::queryInterface(ObjectDrawer *this,uint param_1)

{
  if ((param_1 != 1) && ((undefined *)param_1 != &DAT_0000c37c)) {
    this = (ObjectDrawer *)0x0;
  }
  return this;
}


