/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::setFloatParam
 * Entry: 0023173c
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::setFloatParam(unsigned int, float) */

void __thiscall
dice::ref2::rend::ShaderManager::setFloatParam(ShaderManager *this,uint param_1,float param_2)

{
  *(float *)(*(int *)(this + 0x14) + param_1 * 0x2c + 0x14) = param_2;
  return;
}


