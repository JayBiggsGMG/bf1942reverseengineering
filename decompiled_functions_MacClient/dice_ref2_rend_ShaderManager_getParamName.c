/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getParamName
 * Entry: 00231604
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getParamName(unsigned int) */

longlong __thiscall dice::ref2::rend::ShaderManager::getParamName(ShaderManager *this,uint param_1)

{
  return (ulonglong)*(uint *)(this + 0x14) + (longlong)(int)param_1 * 0x2c;
}


