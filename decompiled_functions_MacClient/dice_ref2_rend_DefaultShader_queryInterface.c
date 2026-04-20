/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DefaultShader::queryInterface
 * Entry: 0083e48c
 * Naming: semantic
 */


/* dice::ref2::rend::DefaultShader::queryInterface(unsigned int) const */

DefaultShader * __thiscall
dice::ref2::rend::DefaultShader::queryInterface(DefaultShader *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a146)) {
    this = (DefaultShader *)0x0;
  }
  return this;
}


