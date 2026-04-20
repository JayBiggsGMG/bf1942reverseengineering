/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getShadowCellsNew
 * Entry: 002e8bd8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getShadowCellsNew(dice::ref2::rend::IRenderView*,
   dice::ref2::fx::Shadow&) */

void __thiscall
dice::ref2::geom::PatchTerrain::getShadowCellsNew
          (PatchTerrain *this,IRenderView *param_1,Shadow *param_2)

{
  undefined4 *puVar1;
  uint local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_20 = 0;
  __ZN4dice4ref24geom12PatchTerrain15getVisibleCellsEPNS0_4rend11IRenderViewERNS0_2fx6ShadowERSt6vectorIPNS1_14PatchCellBlockESaISL_EE
            (this,param_1,(longlong)(int)param_2,&local_28);
  for (puVar1 = local_28; puVar1 != local_28 + local_24; puVar1 = puVar1 + 1) {
    local_2c = *puVar1;
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)param_2 + 0x2c,&local_2c,local_30);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_28);
  return;
}


