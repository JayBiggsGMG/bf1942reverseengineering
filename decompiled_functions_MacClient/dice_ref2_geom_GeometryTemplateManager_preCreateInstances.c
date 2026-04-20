/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::preCreateInstances
 * Entry: 00303f60
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::preCreateInstances() */

void __thiscall
dice::ref2::geom::GeometryTemplateManager::preCreateInstances(GeometryTemplateManager *this)

{
  uint local_20;
  GeometryTemplateManager *local_1c;
  undefined4 *local_18 [6];
  
  local_18[0] = (undefined4 *)0x0;
  local_1c = *(GeometryTemplateManager **)(this + 0x20);
  while (local_1c != this + 0x1c) {
    local_18[0] = (undefined4 *)(**(code **)(**(int **)(local_1c + 0x18) + 0x18))();
    if (local_18[0] != (undefined4 *)0x0) {
      (**(code **)*local_18[0])();
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (this + 0x34,local_18,local_20);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_1c);
  }
  return;
}


