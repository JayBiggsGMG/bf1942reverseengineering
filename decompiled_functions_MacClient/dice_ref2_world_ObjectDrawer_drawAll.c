/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::drawAll
 * Entry: 001a002c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::drawAll() */

void __thiscall dice::ref2::world::ObjectDrawer::drawAll(ObjectDrawer *this)

{
  int iVar1;
  __tree_node_base *local_20 [8];
  
  iVar1 = (**(code **)(*objectManager + 0x28))();
  local_20[0] = *(__tree_node_base **)(iVar1 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar1 + 4)) {
    addChilds(this,*(IObject **)(local_20[0] + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  iVar1 = (**(code **)(*objectManager + 0x2c))();
  local_20[0] = *(__tree_node_base **)(iVar1 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar1 + 4)) {
    addChilds(this,*(IObject **)(local_20[0] + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  draw(this);
  return;
}


