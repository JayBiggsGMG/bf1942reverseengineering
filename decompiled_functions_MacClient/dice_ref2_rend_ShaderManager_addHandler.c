/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::addHandler
 * Entry: 002311fc
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::addHandler(dice::ref2::rend::IShaderHandler*) */

void __thiscall
dice::ref2::rend::ShaderManager::addHandler(ShaderManager *this,IShaderHandler *param_1)

{
  IShaderHandler *local_20;
  undefined1 auStack_1c [4];
  ShaderManager *local_18 [6];
  
  (*(code *)**(undefined4 **)param_1)(param_1);
  local_18[0] = this + 0x24;
  local_20 = param_1;
  std::
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
  ::insert(auStack_1c,(longlong)(int)this + 0x20,local_18,&local_20);
  if (local_20 != (IShaderHandler *)0x0) {
    (**(code **)(*(int *)local_20 + 4))();
  }
  return;
}


