/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GeometryTemplateManager::getAllUsedTemplates
 * Entry: 00303914
 * Naming: semantic
 */


/* dice::ref2::geom::GeometryTemplateManager::getAllUsedTemplates() const */

undefined4 * __thiscall
dice::ref2::geom::GeometryTemplateManager::getAllUsedTemplates(GeometryTemplateManager *this)

{
  uint local_20;
  GeometryTemplateManager *local_1c;
  int local_18 [6];
  
  if (DAT_009c3c68 == '\0') {
    DAT_009c3c4c = 0;
    DAT_009c3c50 = 0;
    DAT_009c3c54 = 0;
    ___register_global_object
              (&DAT_009c3c4c,
               std::
               vector<dice::ref2::geom::IGeometryTemplate*,std::allocator<dice::ref2::geom::IGeometryTemplate*>>
               ::~vector,&DAT_009c3c58);
    DAT_009c3c68 = '\x01';
  }
  local_1c = *(GeometryTemplateManager **)(this + 0x20);
  DAT_009c3c50 = 0;
  while (local_1c != this + 0x1c) {
    local_18[0] = *(int *)(local_1c + 0x18);
    if (*(char *)(local_18[0] + 4) != '\0') {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (&DAT_009c3c4c,local_18,local_20);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_1c);
  }
  return &DAT_009c3c4c;
}


