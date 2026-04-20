/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8PixelShader::queryInterface
 * Entry: 008431e8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8PixelShader::queryInterface(unsigned int) const */

DX8PixelShader * __thiscall
dice::ref2::rend::DX8PixelShader::queryInterface(DX8PixelShader *this,uint param_1)

{
  if ((((param_1 != 1) && (param_1 != 0x7a13f)) && (param_1 != 0x7a141)) && (param_1 != 0x10c930)) {
    this = (DX8PixelShader *)0x0;
  }
  return this;
}


