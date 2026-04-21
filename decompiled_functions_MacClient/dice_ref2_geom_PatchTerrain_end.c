/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::end
 * Entry: 002e9840
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::end(dice::ref2::geom::ILightSampling2*) */

bool __thiscall dice::ref2::geom::PatchTerrain::end(PatchTerrain *this,ILightSampling2 *param_1)

{
  if (param_1 != (ILightSampling2 *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return param_1 != (ILightSampling2 *)0x0;
}


