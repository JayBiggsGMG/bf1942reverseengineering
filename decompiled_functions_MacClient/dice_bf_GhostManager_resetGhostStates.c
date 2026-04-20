/*
 * Program: Battlefield 1942
 * Function: dice::bf::GhostManager::resetGhostStates
 * Entry: 003df67c
 * Naming: semantic
 */


/* dice::bf::GhostManager::resetGhostStates() */

void __thiscall dice::bf::GhostManager::resetGhostStates(GhostManager *this)

{
  int iVar1;
  double dVar2;
  double dVar3;
  GhostManager *local_30 [12];
  
  local_30[0] = *(GhostManager **)(this + 0x38);
  dVar2 = 10000.0;
  dVar3 = 255.0;
  while (local_30[0] != this + 0x34) {
    iVar1 = *(int *)(local_30[0] + 0x10);
    if (*(char *)(iVar1 + 0x44) == '\0') {
      *(undefined4 *)(iVar1 + 4) = 3;
      *(float *)(iVar1 + 0x48) = (float)dVar2;
    }
    else {
      *(float *)(iVar1 + 0x48) = (float)dVar3;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  return;
}


