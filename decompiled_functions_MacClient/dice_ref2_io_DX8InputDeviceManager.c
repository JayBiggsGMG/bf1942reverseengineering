/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::DX8InputDeviceManager
 * Entry: 002828e8
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::DX8InputDeviceManager() */

void __thiscall
dice::ref2::io::DX8InputDeviceManager::DX8InputDeviceManager(DX8InputDeviceManager *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091a2a0;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(DX8InputDeviceManager **)(this + 0x10) = this + 0xc;
  *(undefined4 *)(this + 0x14) = 0;
  std::
  __tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
           *)(this + 8));
  return;
}


