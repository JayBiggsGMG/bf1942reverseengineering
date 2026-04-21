/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getIntegerParam
 * Entry: 00231778
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getIntegerParam(unsigned int) */

undefined4 __thiscall
dice::ref2::rend::ShaderManager::getIntegerParam(ShaderManager *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x14) + param_1 * 0x2c + 0x18);
}


