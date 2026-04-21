// Original: setIntensity
// Cleaned: setIntensity
// Address: 0x083C16E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::setIntensity(float, float) */

void dice::ref2::geom::TreeMesh::setIntensity(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = rand();
  fVar1 = (float)*(byte *)((int)param_1 + 0x9a) + (float)(iVar2 % 8) + _DAT_0869dee0;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  pfVar3 = (float *)(**(code **)(*terrainBase + 0x20))(terrainBase);
  fVar1 = ((param_2 + *pfVar3) / _DAT_08674ba0) * fVar1 +
          *(float *)(*(int *)((int)param_1 + 0x18) + 0x11c);
  if (_DAT_08674ba0 < fVar1) {
    fVar1 = _DAT_08674ba0;
  }
  *(char *)((int)param_1 + 0x166) = (char)(short)ROUND(fVar1);
  iVar2 = rand();
  fVar1 = (float)*(byte *)((int)param_1 + 0x99) + (float)(iVar2 % 8) + _DAT_0869dee0;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  iVar2 = (**(code **)(*terrainBase + 0x20))(terrainBase);
  fVar1 = ((param_2 + *(float *)(iVar2 + 4)) / _DAT_08674ba0) * fVar1 +
          *(float *)(*(int *)((int)param_1 + 0x18) + 0x120);
  if (_DAT_08674ba0 < fVar1) {
    fVar1 = _DAT_08674ba0;
  }
  *(char *)((int)param_1 + 0x165) = (char)(short)ROUND(fVar1);
  iVar2 = rand();
  fVar1 = (float)*(byte *)((int)param_1 + 0x98) + (float)(iVar2 % 8) + _DAT_0869dee0;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  iVar2 = (**(code **)(*terrainBase + 0x20))(terrainBase);
  fVar1 = ((param_2 + *(float *)(iVar2 + 8)) / _DAT_08674ba0) * fVar1 +
          *(float *)(*(int *)((int)param_1 + 0x18) + 0x124);
  if (_DAT_08674ba0 < fVar1) {
    fVar1 = _DAT_08674ba0;
  }
  *(char *)((int)param_1 + 0x164) = (char)(short)ROUND(fVar1);
  updateBillboardColor();
  return;
}

