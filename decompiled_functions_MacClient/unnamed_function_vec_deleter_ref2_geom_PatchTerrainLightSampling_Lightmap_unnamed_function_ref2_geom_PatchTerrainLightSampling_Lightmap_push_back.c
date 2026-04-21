/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>::push_back
 * Entry: 00857dd4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,
   std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>
   >::push_back(dice::ref2::geom::PatchTerrainLightSampling::Lightmap const&,
   Metrowerks::int2type<1>) */

void std::
     __vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint local_10;
  
  uVar2 = param_1[1];
  if (uVar2 < (uint)param_1[2]) {
    uVar3 = *param_2;
    param_1[1] = uVar2 + 1;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    puVar6 = (undefined4 *)(uVar2 * 0x38 + *param_1);
    *puVar6 = uVar3;
    uVar3 = param_2[3];
    puVar6[1] = uVar4;
    uVar4 = param_2[4];
    puVar6[2] = uVar5;
    uVar5 = param_2[5];
    puVar6[3] = uVar3;
    uVar3 = param_2[6];
    puVar6[4] = uVar4;
    uVar4 = param_2[7];
    puVar6[5] = uVar5;
    uVar5 = param_2[8];
    puVar6[6] = uVar3;
    uVar3 = param_2[9];
    puVar6[7] = uVar4;
    uVar4 = param_2[10];
    puVar6[8] = uVar5;
    uVar5 = param_2[0xb];
    puVar6[9] = uVar3;
    uVar3 = param_2[0xc];
    puVar6[10] = uVar4;
    uVar1 = *(undefined1 *)(param_2 + 0xd);
    puVar6[0xb] = uVar5;
    puVar6[0xc] = uVar3;
    *(undefined1 *)(puVar6 + 0xd) = uVar1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


