/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainTemplate::mergeLightmaps
 * Entry: 002f0998
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainTemplate::mergeLightmaps(float, float) */

void dice::ref2::geom::PatchTerrainTemplate::mergeLightmaps(float param_1,float param_2)

{
  PatchTerrainLightSampling *this;
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  dVar1 = (double)param_1;
  if (DAT_009c38d0 != (PatchTerrain *)0x0) {
    this = operator_new(0x3c);
    if (this != (PatchTerrainLightSampling *)0x0) {
      PatchTerrainLightSampling::PatchTerrainLightSampling(this,DAT_009c38d0);
    }
    PatchTerrainLightSampling::mergeLightmaps(this,(float)dVar1,(float)dVar2);
    (**(code **)(*(int *)this + 4))(this);
  }
  return;
}


