// Original: getGeometryInertia
// Cleaned: getGeometryInertia
// Address: 0x0825A9A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::getGeometryInertia(dice::ref2::geom::IGeometry*, float*, float*, float*) */

void dice::ref2::world::getGeometryInertia
               (IGeometry *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  
  iVar6 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  fVar1 = *(float *)(iVar6 + 0xc);
  fVar2 = *(float *)(iVar6 + 0x10);
  fVar3 = *(float *)(iVar6 + 0x14);
  pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  fVar5 = _DAT_08685690;
  fVar2 = fVar2 - pfVar7[1];
  fVar3 = fVar3 - pfVar7[2];
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar1 - *pfVar7;
  fVar3 = fVar3 * fVar3;
  fVar1 = fVar1 * fVar1;
  fVar4 = (fVar3 + fVar1) * _DAT_08685690;
  *param_4 = (fVar2 + fVar3) * _DAT_08685690;
  *param_3 = fVar4;
  *param_2 = (fVar1 + fVar2) * fVar5;
  return;
}

