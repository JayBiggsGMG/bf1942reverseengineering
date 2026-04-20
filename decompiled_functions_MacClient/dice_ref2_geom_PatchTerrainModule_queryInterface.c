/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainModule::queryInterface
 * Entry: 00856a58
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainModule::queryInterface(unsigned int) const */

PatchTerrainModule * __thiscall
dice::ref2::geom::PatchTerrainModule::queryInterface(PatchTerrainModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (PatchTerrainModule *)0x0;
  }
  return this;
}


