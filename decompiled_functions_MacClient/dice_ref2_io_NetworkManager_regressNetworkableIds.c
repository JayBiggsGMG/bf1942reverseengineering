/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::regressNetworkableIds
 * Entry: 0027f364
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::regressNetworkableIds() */

ulonglong __thiscall dice::ref2::io::NetworkManager::regressNetworkableIds(NetworkManager *this)

{
  undefined2 uVar1;
  ulonglong uVar2;
  NetworkManager *local_20 [8];
  
  uVar2 = 0xffffffffffffffff;
  local_20[0] = *(NetworkManager **)(this + 0x1c);
  while (local_20[0] != this + 0x18) {
    if ((int)uVar2 < (int)(uint)*(ushort *)(local_20[0] + 0xc)) {
      uVar2 = (ulonglong)*(ushort *)(local_20[0] + 0xc);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  uVar1 = 0x200;
  if (0x1ff < (int)(uVar2 + 1)) {
    uVar1 = (undefined2)(uVar2 + 1);
  }
  *(undefined2 *)(this + 0x10) = uVar1;
  return uVar2;
}


