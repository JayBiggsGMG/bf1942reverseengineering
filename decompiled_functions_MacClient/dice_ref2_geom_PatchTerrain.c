/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::PatchTerrain
 * Entry: 002e3780
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::PatchTerrain(dice::ref2::geom::PatchTerrainTemplate*) */

void __thiscall
dice::ref2::geom::PatchTerrain::PatchTerrain(PatchTerrain *this,PatchTerrainTemplate *param_1)

{
  PatchCellGeometry *pPVar1;
  pair *ppVar2;
  PatchTerrain *local_30 [12];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096ad4c;
  *(undefined **)(this + 4) = &DAT_00966b88;
  *(undefined **)(this + 4) = &DAT_009677d8;
  *(undefined **)(this + 8) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091e6a8;
  *(undefined ***)(this + 4) = &PTR_addRef_0091e774;
  *(undefined ***)(this + 8) = &PTR_addRef_0091e7ac;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0091e7c4;
  *(undefined4 *)(this + 0x10) = 1;
  WaterPatch::WaterPatch((WaterPatch *)(this + 0x18));
  *(float *)(this + 0xdc) = 0.0;
  *(float *)(this + 0xe0) = 0.0;
  *(float *)(this + 0xe4) = 0.0;
  *(float *)(this + 0xe8) = 0.0;
  *(float *)(this + 0xec) = 0.0;
  *(float *)(this + 0xf0) = 0.0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(PatchTerrain **)(this + 0x118) = this + 0x114;
  *(float *)(this + 0x124) = 0.0;
  *(float *)(this + 0x128) = 0.0;
  *(float *)(this + 300) = 0.0;
  *(float *)(this + 0x130) = 0.0;
  *(float *)(this + 0x134) = 0.0;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 0.0;
  *(float *)(this + 0x140) = 0.0;
  this[0x144] = (PatchTerrain)0x1;
  *(undefined4 *)(this + 0x164) = 0;
  *(PatchTerrainTemplate **)(this + 0x14) = param_1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e66a);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e66c);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e66e);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e670);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e672);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e674);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e676);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e678);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e67a);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e67c);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e67e);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e680);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e682);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e684);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e686);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e688);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e68a);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e68c);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e68e);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e690);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e692);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e694);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e696);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e698);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e69a);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  pPVar1 = operator_new(0x14);
  if (pPVar1 != (PatchCellGeometry *)0x0) {
    PatchCellGeometry::PatchCellGeometry(pPVar1);
  }
  ppVar2 = std::
           __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
           ::find_or_insert<unsigned_short,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                       *)(this + 0x110),(ushort *)&DAT_0091e69c);
  *(PatchCellGeometry **)(ppVar2 + 4) = pPVar1;
  local_30[0] = *(PatchTerrain **)(this + 0x118);
  while (local_30[0] != this + 0x114) {
    PatchCellGeometry::init
              (*(PatchCellGeometry **)(local_30[0] + 0x10),(uint)*(ushort *)(local_30[0] + 0xc));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd0) = 0.0;
  _memset(this + 0x100,0,0x10);
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(float *)(this + 0x14c) = 0.0;
  *(float *)(this + 0x150) = 0.0;
  this[0x160] = (PatchTerrain)0x0;
  this[0xfc] = (PatchTerrain)0x0;
  *(float *)(this + 0xdc) = 10.0;
  *(float *)(this + 0xe0) = 10.0;
  *(float *)(this + 0xe4) = 10.0;
  *(float *)(this + 0xf4) = 0.5;
  *(float *)(this + 0xf8) = 15.0;
  this[0xd8] = (PatchTerrain)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(float *)(this + 0xe8) = 5.0;
  *(float *)(this + 0xec) = 5.0;
  *(float *)(this + 0xf0) = 5.0;
  return;
}


