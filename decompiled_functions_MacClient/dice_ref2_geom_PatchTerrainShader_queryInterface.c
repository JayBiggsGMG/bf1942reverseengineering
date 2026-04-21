/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::queryInterface
 * Entry: 00858964
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::queryInterface(unsigned int) const */

PatchTerrainShader * __thiscall
dice::ref2::geom::PatchTerrainShader::queryInterface(PatchTerrainShader *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a146)) {
    this = (PatchTerrainShader *)0x0;
  }
  return this;
}


