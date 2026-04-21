/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::queryInterface
 * Entry: 00872fe0
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::queryInterface(unsigned int) const */

StandardMeshShader * __thiscall
dice::ref2::geom::StandardMeshShader::queryInterface(StandardMeshShader *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a146)) {
    this = (StandardMeshShader *)0x0;
  }
  return this;
}


