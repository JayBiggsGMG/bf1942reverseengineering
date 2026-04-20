/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::~PatchTerrain
 * Entry: 002e3eb8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::~PatchTerrain() */

void __thiscall dice::ref2::geom::PatchTerrain::~PatchTerrain(PatchTerrain *this)

{
  PatchCellGeometry *this_00;
  PatchTerrain *local_20 [8];
  
  *(undefined ***)this = &PTR_addRef_0091e6a8;
  *(undefined ***)(this + 4) = &PTR_addRef_0091e774;
  *(undefined ***)(this + 8) = &PTR_addRef_0091e7ac;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0091e7c4;
  clear(this);
  local_20[0] = *(PatchTerrain **)(this + 0x118);
  while (local_20[0] != this + 0x114) {
    this_00 = *(PatchCellGeometry **)(local_20[0] + 0x10);
    if (this_00 != (PatchCellGeometry *)0x0) {
      PatchCellGeometry::~PatchCellGeometry(this_00);
      operator_delete(this_00);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_20);
  }
  if (*(int **)(this + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x164) + 4))();
  }
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x110));
  WaterPatch::~WaterPatch((WaterPatch *)(this + 0x18));
  operator_delete(this);
  return;
}


