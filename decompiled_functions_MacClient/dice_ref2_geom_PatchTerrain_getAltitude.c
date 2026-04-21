/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::getAltitude
 * Entry: 002e72c0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::getAltitude(dice::ref2::Pos3 const&) const */

double __thiscall dice::ref2::geom::PatchTerrain::getAltitude(PatchTerrain *this,Pos3 *param_1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(*(int *)this + 0x44))
                            ((double)*(float *)param_1,(double)*(float *)(param_1 + 8));
  return (double)(float)((double)*(float *)(param_1 + 4) - dVar1);
}


