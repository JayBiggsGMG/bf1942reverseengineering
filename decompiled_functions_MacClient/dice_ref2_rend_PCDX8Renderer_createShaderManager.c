/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createShaderManager
 * Entry: 00238524
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createShaderManager() */

ulonglong __thiscall dice::ref2::rend::PCDX8Renderer::createShaderManager(PCDX8Renderer *this)

{
  ulonglong uVar1;
  DX8ShaderManager *this_00;
  
  this_00 = operator_new(0x24);
  uVar1 = (ulonglong)(int)this_00;
  if (uVar1 != 0) {
    DX8ShaderManager::DX8ShaderManager(this_00);
  }
  *(DX8ShaderManager **)(this + 0xec) = this_00;
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


