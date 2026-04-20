/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::showObjectSpawner
 * Entry: 003c11d0
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::showObjectSpawner(__bool8) */

void __thiscall
dice::bf::BFSpawnPointManager::showObjectSpawner(BFSpawnPointManager *this,char param_2)

{
  IObject *pIVar1;
  int iVar2;
  int iVar3;
  __tree_node_base *local_30 [12];
  
  iVar2 = (**(code **)(*ref2::world::objectManager + 0x2c))();
  local_30[0] = *(__tree_node_base **)(iVar2 + 8);
  while (local_30[0] != (__tree_node_base *)(iVar2 + 4)) {
    pIVar1 = *(IObject **)(local_30[0] + 0x10);
    iVar3 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))();
    if (iVar3 == 0x94a1) {
      if (param_2 == '\0') {
        (**(code **)(*(int *)pIVar1 + 0x24))(pIVar1,0,2);
      }
      else {
        ref2::world::setGeometry(pIVar1,(string *)(this + 0x80));
        (**(code **)(*(int *)pIVar1 + 0x24))(pIVar1,2,0);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  return;
}


