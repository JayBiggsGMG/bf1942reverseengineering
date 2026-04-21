/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::removeAll
 * Entry: 00285ee0
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::removeAll() */

void __thiscall dice::ref2::io::FileChangeManager::removeAll(FileChangeManager *this)

{
  undefined4 *puVar1;
  FileChangeManager *local_20 [8];
  
  local_20[0] = *(FileChangeManager **)(this + 0x18);
  while (local_20[0] != this + 0x14) {
    for (puVar1 = *(undefined4 **)(local_20[0] + 0x18);
        puVar1 != (undefined4 *)(*(int *)(local_20[0] + 0x18) + *(int *)(local_20[0] + 0x1c) * 0x1c)
        ; puVar1 = puVar1 + 7) {
      (**(code **)(*(int *)*puVar1 + 4))();
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIN4dice4ref22io17FileChangeManager4FileESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE5clearEv
            (this + 0x10);
  this[0x28] = (FileChangeManager)0x1;
  return;
}


