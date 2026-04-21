/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DX8InputDeviceManager::getInputDevices
 * Entry: 00282c5c
 * Naming: semantic
 */


/* dice::ref2::io::DX8InputDeviceManager::getInputDevices() const */

uint __thiscall dice::ref2::io::DX8InputDeviceManager::getInputDevices(DX8InputDeviceManager *this)

{
  uint uVar1;
  DX8InputDeviceManager *local_20 [8];
  
  uVar1 = 0;
  local_20[0] = *(DX8InputDeviceManager **)(this + 0x10);
  while (local_20[0] != this + 0xc) {
    uVar1 = uVar1 | *(uint *)(local_20[0] + 0xc);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  return uVar1;
}


