/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::TextureManager
 * Entry: 0022cc1c
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::TextureManager() */

void __thiscall dice::ref2::rend::TextureManager::TextureManager(TextureManager *this)

{
  char cVar1;
  float local_20 [8];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969240;
  *(undefined ***)this = &PTR_addRef_009143e0;
  *(undefined ***)(this + 4) = &PTR_addRef_009144a0;
  *(undefined4 *)(this + 8) = 1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(TextureManager **)(this + 0x20) = this + 0x1c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(TextureManager **)(this + 0x2c) = this + 0x28;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (TextureManager)0x1;
  this[0x39] = (TextureManager)0x1;
  this[0x3a] = (TextureManager)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x48));
  this[0x54] = (TextureManager)0x1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(TextureManager **)(this + 0x6c) = this + 0x68;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(TextureManager **)(this + 0x78) = this + 0x74;
  this[0x7c] = (TextureManager)0x1;
  cVar1 = (**(code **)(*classManager + 0x18))(classManager,0x7a13a,local_20);
  if (cVar1 == '\0') {
    local_20[0] = -1.8714616e+08;
  }
  SmartItf<dice::ref2::rend::IScaleFilter,dice::ref2::rend::IID_IScaleFilter>::create
            ((SmartItf<dice::ref2::rend::IScaleFilter,dice::ref2::rend::IID_IScaleFilter> *)
             (this + 0x3c),(uint)local_20[0]);
  return;
}


