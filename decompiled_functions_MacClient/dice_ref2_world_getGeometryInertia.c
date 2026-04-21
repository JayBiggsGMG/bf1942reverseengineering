/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getGeometryInertia
 * Entry: 000355f4
 * Naming: semantic
 */


/* dice::ref2::world::getGeometryInertia(dice::ref2::geom::IGeometry*, float*, float*, float*) */

void dice::ref2::world::getGeometryInertia
               (IGeometry *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = (**(code **)(*(int *)param_1 + 0x1c))();
  fVar1 = *(float *)(iVar4 + 0xc);
  fVar2 = *(float *)(iVar4 + 0x10);
  fVar3 = *(float *)(iVar4 + 0x14);
  pfVar5 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  fVar2 = fVar2 - pfVar5[1];
  fVar3 = fVar3 - pfVar5[2];
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar1 - *pfVar5;
  fVar3 = fVar3 * fVar3;
  fVar1 = fVar1 * fVar1;
  *param_4 = (fVar2 + fVar3) * 0.33333334;
  *param_3 = (fVar1 + fVar3) * 0.33333334;
  *param_2 = (fVar1 + fVar2) * 0.33333334;
  return;
}


