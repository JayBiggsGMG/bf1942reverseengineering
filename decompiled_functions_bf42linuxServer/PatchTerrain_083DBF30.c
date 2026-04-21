// Original: PatchTerrain
// Cleaned: PatchTerrain
// Address: 0x083DBF30


/* dice::ref2::geom::PatchTerrain::PatchTerrain(dice::ref2::geom::PatchTerrainTemplate*) */

void __thiscall
dice::ref2::geom::PatchTerrain::PatchTerrain(PatchTerrain *this,PatchTerrainTemplate *param_1)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_addRef_086f6aa8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f6b74;
  *(undefined ***)(this + 8) = &PTR_addRef_086f6bac;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f6bc4;
  *(undefined4 *)(this + 0x10) = 1;
  WaterPatch::WaterPatch((WaterPatch *)(this + 0x18));
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::geom::PatchCellGeometry*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x108) = puVar1;
  *(undefined4 *)(this + 0x10c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x108) + 4) = 0;
  *(int *)(*(int *)(this + 0x108) + 8) = *(int *)(this + 0x108);
  *(int *)(*(int *)(this + 0x108) + 0xc) = *(int *)(this + 0x108);
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  this[0x13c] = (PatchTerrain)0x1;
  *(undefined4 *)(this + 0x134) = 0;
  *(PatchTerrainTemplate **)(this + 0x14) = param_1;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  this[0x158] = (PatchTerrain)0x0;
  this[0xf4] = (PatchTerrain)0x0;
  *(undefined4 *)(this + 0xd4) = 0x41200000;
  *(undefined4 *)(this + 0xd8) = 0x41200000;
  *(undefined4 *)(this + 0xdc) = 0x41200000;
  *(undefined4 *)(this + 0xec) = 0x3f000000;
  *(undefined4 *)(this + 0xf0) = 0x41700000;
  this[0xd0] = (PatchTerrain)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xe0) = 0x40a00000;
  *(undefined4 *)(this + 0xe4) = 0x40a00000;
  *(undefined4 *)(this + 0xe8) = 0x40a00000;
  return;
}

