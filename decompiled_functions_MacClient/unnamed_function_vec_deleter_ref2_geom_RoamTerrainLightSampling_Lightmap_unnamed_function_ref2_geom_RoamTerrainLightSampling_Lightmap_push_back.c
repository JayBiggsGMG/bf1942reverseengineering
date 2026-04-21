/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>::push_back
 * Entry: 00856008
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,
   std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>
   >::push_back(dice::ref2::geom::RoamTerrainLightSampling::Lightmap const&,
   Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    puVar5 = (undefined4 *)(uVar1 * 0x2c + *param_1);
    *puVar5 = uVar2;
    uVar2 = param_2[3];
    puVar5[1] = uVar3;
    uVar3 = param_2[4];
    puVar5[2] = uVar4;
    uVar4 = param_2[5];
    puVar5[3] = uVar2;
    uVar2 = param_2[6];
    puVar5[4] = uVar3;
    uVar3 = param_2[7];
    puVar5[5] = uVar4;
    uVar4 = param_2[8];
    puVar5[6] = uVar2;
    uVar2 = param_2[9];
    puVar5[7] = uVar3;
    uVar3 = param_2[10];
    puVar5[8] = uVar4;
    puVar5[9] = uVar2;
    puVar5[10] = uVar3;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


