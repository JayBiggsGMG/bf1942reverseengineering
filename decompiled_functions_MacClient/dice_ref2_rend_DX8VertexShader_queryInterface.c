/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8VertexShader::queryInterface
 * Entry: 008443c8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8VertexShader::queryInterface(unsigned int) const */

DX8VertexShader * __thiscall
dice::ref2::rend::DX8VertexShader::queryInterface(DX8VertexShader *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a13f)) && (param_1 != 0x7a140)) && (param_1 != 0x10c926)) {
    this = (DX8VertexShader *)0x0;
  }
  return this;
}


