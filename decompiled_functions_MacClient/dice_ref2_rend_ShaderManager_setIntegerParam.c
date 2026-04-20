/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::setIntegerParam
 * Entry: 00231764
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::setIntegerParam(unsigned int, int) */

void __thiscall
dice::ref2::rend::ShaderManager::setIntegerParam(ShaderManager *this,uint param_1,int param_2)

{
  *(int *)(*(int *)(this + 0x14) + param_1 * 0x2c + 0x18) = param_2;
  return;
}


