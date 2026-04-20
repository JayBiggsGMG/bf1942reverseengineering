/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::removeCluster
 * Entry: 0024f9fc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::removeCluster(dice::ref2::rend::IDX8BlockClusterImpl*) */

void __thiscall
dice::ref2::rend::DX8BlockManager::removeCluster
          (DX8BlockManager *this,IDX8BlockClusterImpl *param_1)

{
  DX8BlockManager *local_20 [8];
  
  if (param_1 == *(IDX8BlockClusterImpl **)(this + 0x14)) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  local_20[0] = *(DX8BlockManager **)(this + 0x10);
  while( true ) {
    if (local_20[0] == this + 0xc) {
      return;
    }
    if (*(IDX8BlockClusterImpl **)(local_20[0] + 0x18) == param_1) break;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  (**(code **)(*(int *)*(IDX8BlockClusterImpl **)(local_20[0] + 0x18) + 4))();
  __ZNSt14__tree_deleterISt4pairIKSsmESt20__base_value_compareISsmSt4lessISsEESaIS3_EE5eraseENS9_18__generic_iteratorILu7__bool81EEE
            (this + 8,local_20[0]);
  return;
}


