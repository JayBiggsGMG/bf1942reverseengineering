/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainModule::queryInterface
 * Entry: 0085565c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainModule::queryInterface(unsigned int) const */

RoamTerrainModule * __thiscall
dice::ref2::geom::RoamTerrainModule::queryInterface(RoamTerrainModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (RoamTerrainModule *)0x0;
  }
  return this;
}


