/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::unload
 * Entry: 00231080
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::unload(std::string const&) */

void __thiscall dice::ref2::rend::ShaderManager::unload(ShaderManager *this,string *param_1)

{
  ShaderManager *pSVar1;
  
  for (pSVar1 = *(ShaderManager **)(this + 0x28); pSVar1 != this + 0x24;
      pSVar1 = *(ShaderManager **)(pSVar1 + 4)) {
    (**(code **)(**(int **)(pSVar1 + 8) + 0x10))(*(int **)(pSVar1 + 8),param_1);
  }
  return;
}


