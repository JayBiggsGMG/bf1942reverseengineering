/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::begin
 * Entry: 002e97c0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::begin() */

PatchTerrainLightSampling * __thiscall dice::ref2::geom::PatchTerrain::begin(PatchTerrain *this)

{
  PatchTerrainLightSampling *this_00;
  char cVar1;
  
  this_00 = operator_new(0x3c);
  if (this_00 != (PatchTerrainLightSampling *)0x0) {
    PatchTerrainLightSampling::PatchTerrainLightSampling(this_00,this);
  }
  cVar1 = PatchTerrainLightSampling::init(this_00);
  if (cVar1 == '\0') {
    if (this_00 != (PatchTerrainLightSampling *)0x0) {
      (**(code **)(*(int *)this_00 + 0x20))(this_00);
    }
    this_00 = (PatchTerrainLightSampling *)0x0;
  }
  return this_00;
}


