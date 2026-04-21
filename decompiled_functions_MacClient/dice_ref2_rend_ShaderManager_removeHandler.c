/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::removeHandler
 * Entry: 00231280
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::removeHandler(dice::ref2::rend::IShaderHandler*) */

undefined8 __thiscall
dice::ref2::rend::ShaderManager::removeHandler(ShaderManager *this,IShaderHandler *param_1)

{
  ShaderManager *pSVar1;
  undefined1 auStack_20 [4];
  ShaderManager *local_1c [7];
  
  pSVar1 = *(ShaderManager **)(this + 0x28);
  while( true ) {
    if (pSVar1 == this + 0x24) {
      return 0;
    }
    if (*(IShaderHandler **)(pSVar1 + 8) == param_1) break;
    pSVar1 = *(ShaderManager **)(pSVar1 + 4);
  }
  (**(code **)(*(int *)param_1 + 4))(param_1);
  local_1c[0] = pSVar1;
  std::
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
  ::erase(auStack_20,this + 0x20,local_1c);
  return 1;
}


