/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::queryInterface
 * Entry: 00843310
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::queryInterface(unsigned int) const */

DX8ShaderManager * __thiscall
dice::ref2::rend::DX8ShaderManager::queryInterface(DX8ShaderManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x3c7b54ff)) {
    this = (DX8ShaderManager *)0x0;
  }
  return this;
}


