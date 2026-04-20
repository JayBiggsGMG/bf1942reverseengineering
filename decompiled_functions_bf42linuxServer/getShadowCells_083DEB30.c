// Original: getShadowCells
// Cleaned: getShadowCells
// Address: 0x083DEB30


/* dice::ref2::geom::PatchTerrain::getShadowCells(dice::ref2::rend::IRenderView*,
   dice::ref2::rend::IRenderView*, std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
dice::ref2::geom::PatchTerrain::getShadowCells
          (PatchTerrain *this,IRenderView *param_1,IRenderView *param_2,vector *param_3)

{
  int *piVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  PatchWaterCell *pPVar3;
  PatchWaterCell *local_18;
  PatchWaterCell *local_14;
  
  getVisibleCells((IRenderView *)this,param_1,(Patch **)param_2,&local_14);
  if (local_14 != (PatchWaterCell *)0x0) {
    uVar2 = extraout_EDX;
    pPVar3 = local_14;
    do {
      pPVar3[0xc] = (PatchWaterCell)0x0;
      piVar1 = *(int **)(param_3 + 4);
      if (piVar1 == *(int **)(param_3 + 8)) {
        local_18 = pPVar3;
        std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_3,piVar1,&local_18,
                   uVar2);
        uVar2 = extraout_EDX_00;
      }
      else {
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)pPVar3;
        }
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 4;
      }
      pPVar3 = *(PatchWaterCell **)(pPVar3 + 0x10);
    } while (pPVar3 != (PatchWaterCell *)0x0);
  }
  return;
}

