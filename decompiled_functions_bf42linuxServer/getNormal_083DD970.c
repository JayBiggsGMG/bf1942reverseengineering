// Original: getNormal
// Cleaned: getNormal
// Address: 0x083DD970


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::getNormal(int, int, dice::ref2::Vec3&) const */

void __thiscall
dice::ref2::geom::PatchTerrain::getNormal(PatchTerrain *this,int param_1,int param_2,Vec3 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 local_60;
  float local_2c;
  float local_28;
  float local_24;
  
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  local_60 = param_1 + -1;
  if (local_60 <= param_1 + 1) {
    iVar5 = param_2 + -1;
    do {
      for (; iVar5 <= param_2 + 1; iVar5 = iVar5 + 1) {
        local_2c = 0.0;
        local_28 = 0.0;
        local_24 = 0.0;
        getNormal2(this,local_60,iVar5,(Vec3 *)&local_2c);
        fVar1 = *(float *)(param_3 + 4) * _DAT_086648e8;
        fVar3 = *(float *)(param_3 + 8) * _DAT_086648e8;
        fVar2 = local_28 * _DAT_086648e8;
        fVar4 = local_24 * _DAT_086648e8;
        *(float *)param_3 = *(float *)param_3 * _DAT_086648e8 + local_2c * _DAT_086648e8;
        *(float *)(param_3 + 4) = fVar1 + fVar2;
        *(float *)(param_3 + 8) = fVar3 + fVar4;
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
      }
      local_60 = local_60 + 1;
      iVar5 = param_2 + -1;
    } while (local_60 <= param_1 + 1);
  }
  return;
}

