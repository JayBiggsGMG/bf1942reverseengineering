/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShader::queryInterface
 * Entry: 00875c20
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShader::queryInterface(unsigned int) const */

PatchShader * __thiscall
dice::ref2::geom::PatchShader::queryInterface(PatchShader *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a146)) {
    this = (PatchShader *)0x0;
  }
  return this;
}


