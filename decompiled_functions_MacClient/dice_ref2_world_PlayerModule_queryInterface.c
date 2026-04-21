/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerModule::queryInterface
 * Entry: 007f18c0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerModule::queryInterface(unsigned int) const */

PlayerModule * __thiscall
dice::ref2::world::PlayerModule::queryInterface(PlayerModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (PlayerModule *)0x0;
  }
  return this;
}


