/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::clearArchives
 * Entry: 00287b1c
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::clearArchives() */

void __thiscall dice::ref2::io::FileManager::clearArchives(FileManager *this)

{
  FileManager *pFVar1;
  uint uVar2;
  int iVar3;
  FileManager *local_30 [12];
  
  local_30[0] = *(FileManager **)(this + 0x10);
  while (pFVar1 = local_30[0], local_30[0] != this + 0xc) {
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(pFVar1 + 0x1c); uVar2 = uVar2 + 1) {
      operator_delete(*(void **)(*(int *)(pFVar1 + 0x18) + iVar3));
      iVar3 = iVar3 + 4;
    }
    *(undefined4 *)(pFVar1 + 0x1c) = 0;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  __ZNSt14__tree_deleterISt4pairIKSsSt6vectorIPN4dice4ref22io8IArchiveESaIS8_EEENSt18__map_do_transformISsSK_NS5_19NoCaseStringCompareESaISL_ELu7__bool80EE13value_compareESaISL_EE5clearEv
            (this + 8);
  return;
}


