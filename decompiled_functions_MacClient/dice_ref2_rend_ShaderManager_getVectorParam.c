/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getVectorParam
 * Entry: 002317ac
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getVectorParam(unsigned int) */

longlong __thiscall
dice::ref2::rend::ShaderManager::getVectorParam(ShaderManager *this,uint param_1)

{
  return (ulonglong)*(uint *)(this + 0x14) + (longlong)(int)param_1 * 0x2c + 0x1c;
}


