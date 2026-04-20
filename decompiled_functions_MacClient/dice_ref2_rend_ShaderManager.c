/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::ShaderManager
 * Entry: 00230cec
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::ShaderManager() */

void __thiscall dice::ref2::rend::ShaderManager::ShaderManager(ShaderManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00914550;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(ShaderManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  std::
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
  ::__list_deleter((__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
                    *)(this + 0x20));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(ShaderManager **)(this + 0x34) = this + 0x30;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 2;
  this[0x40] = (ShaderManager)0x0;
  this[0x44] = (ShaderManager)0x0;
  this[0x45] = (ShaderManager)0x0;
  this[0x46] = (ShaderManager)0x0;
  this[0x47] = (ShaderManager)0xff;
  return;
}


