/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::getTextureParam
 * Entry: 00231694
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::getTextureParam(unsigned int) */

undefined4 __thiscall
dice::ref2::rend::ShaderManager::getTextureParam(ShaderManager *this,uint param_1)

{
  return *(undefined4 *)(*(int *)(this + 0x14) + param_1 * 0x2c + 0xc);
}


