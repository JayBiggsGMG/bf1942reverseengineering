/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getShadowCells
 * Entry: 002e8b60
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getShadowCells(dice::ref2::rend::IRenderView*,
   dice::ref2::rend::IRenderView*, std::vector<unsigned long, std::allocator<unsigned long> >&) */

void __thiscall
dice::ref2::geom::PatchTerrain::getShadowCells
          (PatchTerrain *this,IRenderView *param_1,IRenderView *param_2,vector *param_3)

{
  uint local_20;
  PatchWaterCell *local_1c;
  PatchWaterCell *local_18 [6];
  
  getVisibleCells((IRenderView *)this,param_1,(Patch **)param_2,&local_1c);
  for (; local_1c != (PatchWaterCell *)0x0; local_1c = *(PatchWaterCell **)(local_1c + 0x10)) {
    local_1c[0xc] = (PatchWaterCell)0x0;
    local_20 = local_20 & 0xffffff;
    local_18[0] = local_1c;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_3,local_18,local_20);
  }
  return;
}


