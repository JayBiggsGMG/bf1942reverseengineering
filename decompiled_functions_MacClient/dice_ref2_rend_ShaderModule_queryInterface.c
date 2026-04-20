/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderModule::queryInterface
 * Entry: 0083e890
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderModule::queryInterface(unsigned int) const */

ShaderModule * __thiscall
dice::ref2::rend::ShaderModule::queryInterface(ShaderModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (ShaderModule *)0x0;
  }
  return this;
}


