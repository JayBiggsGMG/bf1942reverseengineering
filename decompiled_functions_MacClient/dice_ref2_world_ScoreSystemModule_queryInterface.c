/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreSystemModule::queryInterface
 * Entry: 0088a340
 * Naming: semantic
 */


/* dice::ref2::world::ScoreSystemModule::queryInterface(unsigned int) const */

ScoreSystemModule * __thiscall
dice::ref2::world::ScoreSystemModule::queryInterface(ScoreSystemModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ScoreSystemModule *)0x0;
  }
  return this;
}


