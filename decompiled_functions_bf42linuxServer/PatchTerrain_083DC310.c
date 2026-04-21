// Original: ~PatchTerrain
// Cleaned: PatchTerrain
// Address: 0x083DC310


/* dice::ref2::geom::PatchTerrain::~PatchTerrain() */

void __thiscall dice::ref2::geom::PatchTerrain::~PatchTerrain(PatchTerrain *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_addRef_086f6aa8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f6b74;
  *(undefined ***)(this + 8) = &PTR_addRef_086f6bac;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f6bc4;
  clear(this);
  piVar1 = *(int **)(this + 0x15c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(int *)(this + 0x10c) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x108) + 4));
    *(int *)(*(int *)(this + 0x108) + 8) = *(int *)(this + 0x108);
    *(undefined4 *)(*(int *)(this + 0x108) + 4) = 0;
    *(int *)(*(int *)(this + 0x108) + 0xc) = *(int *)(this + 0x108);
    *(undefined4 *)(this + 0x10c) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x108),1);
  WaterPatch::~WaterPatch((WaterPatch *)(this + 0x18));
  operator_delete(this);
  return;
}

