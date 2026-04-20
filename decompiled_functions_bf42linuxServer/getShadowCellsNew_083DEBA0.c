// Original: getShadowCellsNew
// Cleaned: getShadowCellsNew
// Address: 0x083DEBA0


/* dice::ref2::geom::PatchTerrain::getShadowCellsNew(dice::ref2::rend::IRenderView*,
   dice::ref2::fx::Shadow&) */

void __thiscall
dice::ref2::geom::PatchTerrain::getShadowCellsNew
          (PatchTerrain *this,IRenderView *param_1,Shadow *param_2)

{
  undefined4 *puVar1;
  PatchCellBlock **ppPVar2;
  int iVar3;
  PatchCellBlock *local_40 [5];
  PatchCellBlock **local_2c;
  PatchCellBlock **local_28;
  int local_24;
  
  local_2c = (PatchCellBlock **)0x0;
  local_28 = (PatchCellBlock **)0x0;
  local_24 = 0;
  getVisibleCells((IRenderView *)this,(Shadow *)param_1,(vector *)param_2);
  if (local_2c != local_28) {
    ppPVar2 = local_2c;
    do {
      local_40[0] = *ppPVar2;
      puVar1 = *(undefined4 **)(param_2 + 0x30);
      if (puVar1 == *(undefined4 **)(param_2 + 0x34)) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_2 + 0x2c),
                   *(undefined4 *)(param_2 + 0x30),local_40,puVar1);
      }
      else {
        iVar3 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_40[0];
          iVar3 = *(int *)(param_2 + 0x30);
        }
        *(int *)(param_2 + 0x30) = iVar3 + 4;
      }
      ppPVar2 = ppPVar2 + 1;
    } while (ppPVar2 != local_28);
  }
  std::__simple_alloc<dice::ref2::geom::PatchCellBlock*,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,local_24 - (int)local_2c >> 2);
  return;
}

