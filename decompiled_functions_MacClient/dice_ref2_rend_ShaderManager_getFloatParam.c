/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getFloatParam
 * Entry: 00231750
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getFloatParam(unsigned int) */

double __thiscall dice::ref2::rend::ShaderManager::getFloatParam(ShaderManager *this,uint param_1)

{
  return (double)*(float *)(*(int *)(this + 0x14) + param_1 * 0x2c + 0x14);
}


