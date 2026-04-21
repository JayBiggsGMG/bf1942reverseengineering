/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainModule::queryInterface
 * Entry: 008349cc
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainModule::queryInterface(unsigned int) const */

TerrainModule * __thiscall
dice::ref2::tool::TerrainModule::queryInterface(TerrainModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (TerrainModule *)0x0;
  }
  return this;
}


