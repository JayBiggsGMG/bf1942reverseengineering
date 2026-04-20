/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::queryInterface
 * Entry: 0083e7f0
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::queryInterface(unsigned int) const */

ShaderManager * __thiscall
dice::ref2::rend::ShaderManager::queryInterface(ShaderManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x7a147)) {
    this = (ShaderManager *)0x0;
  }
  return this;
}


