// Original: intersectRayWithCell
// Cleaned: intersectRayWithCell
// Address: 0x08395E40


/* dice::ref2::geom::HeightMap::intersectRayWithCell(int, int, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::intersectRayWithCell
          (HeightMap *this,int param_1,int param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  iVar8 = 3;
  pfVar7 = &local_4c;
  do {
    iVar8 = iVar8 + -1;
    *pfVar7 = 0.0;
    pfVar7[1] = 0.0;
    pfVar7[2] = 0.0;
    pfVar7 = pfVar7 + 3;
  } while (iVar8 != -1);
  if ((((param_1 & 1U) == 0) || ((((byte)param_2 ^ 1) & 1) == 0)) &&
     (((((byte)param_1 ^ 1) & 1) == 0 || ((param_2 & 1U) == 0)))) {
    fVar2 = (float)param_1;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,param_1,param_2);
    fVar3 = (float)param_2;
    local_48 = (float)iVar8;
    iVar9 = param_2 + 1;
    local_4c = fVar2;
    local_44 = fVar3;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,param_1,iVar9);
    iVar10 = param_1 + 1;
    local_3c = (float)iVar8;
    local_40 = fVar2;
    local_38 = (float)iVar9;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,iVar10,iVar9);
    local_24 = (float)iVar8;
    local_28 = (float)iVar10;
    local_20 = (float)iVar9;
    cVar6 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_4c,(Vec3 *)&local_40,(Vec3 *)&local_28,
                       param_5);
    if (cVar6 != '\0') {
      fVar4 = *(float *)param_5 - fVar2;
      fVar5 = *(float *)(param_5 + 8) - fVar3;
      if (((0.0 <= fVar4) && (fVar4 <= 1.0)) &&
         ((0.0 <= fVar5 && ((fVar5 <= 1.0 && (fVar4 <= fVar5)))))) {
        return 1;
      }
    }
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,iVar10,param_2);
    local_30 = (float)iVar8;
    local_34 = (float)iVar10;
    local_2c = fVar3;
    cVar6 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_4c,(Vec3 *)&local_28,(Vec3 *)&local_34,
                       param_5);
    if (cVar6 == '\0') {
      return 0;
    }
    fVar2 = *(float *)param_5 - fVar2;
    fVar3 = *(float *)(param_5 + 8) - fVar3;
    if (fVar2 < 0.0) {
      return 0;
    }
    if (1.0 < fVar2) {
      return 0;
    }
    if (fVar3 < 0.0) {
      return 0;
    }
    if (1.0 < fVar3) {
      return 0;
    }
    bVar1 = fVar2 < fVar3;
  }
  else {
    fVar2 = (float)param_1;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,param_1,param_2);
    fVar3 = (float)param_2;
    local_48 = (float)iVar8;
    iVar10 = param_2 + 1;
    local_4c = fVar2;
    local_44 = fVar3;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,param_1,iVar10);
    iVar9 = param_1 + 1;
    local_3c = (float)iVar8;
    local_38 = (float)iVar10;
    local_40 = fVar2;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,iVar9,param_2);
    local_30 = (float)iVar8;
    local_34 = (float)iVar9;
    local_2c = fVar3;
    cVar6 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_4c,(Vec3 *)&local_40,(Vec3 *)&local_34,
                       param_5);
    if (cVar6 != '\0') {
      fVar4 = *(float *)param_5 - fVar2;
      fVar5 = *(float *)(param_5 + 8) - fVar3;
      if ((((0.0 <= fVar4) && (fVar4 <= 1.0)) && (0.0 <= fVar5)) &&
         ((fVar5 <= 1.0 && (fVar4 <= 1.0 - fVar5)))) {
        return 1;
      }
    }
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,iVar9,iVar10);
    local_24 = (float)iVar8;
    local_20 = (float)iVar10;
    local_28 = (float)iVar9;
    cVar6 = intersectRayWithPlane
                      (this,param_3,param_4,(Vec3 *)&local_34,(Vec3 *)&local_40,(Vec3 *)&local_28,
                       param_5);
    if (cVar6 == '\0') {
      return 0;
    }
    fVar2 = *(float *)param_5 - fVar2;
    fVar3 = *(float *)(param_5 + 8) - fVar3;
    if (fVar2 < 0.0) {
      return 0;
    }
    if (1.0 < fVar2) {
      return 0;
    }
    if (fVar3 < 0.0) {
      return 0;
    }
    if (1.0 < fVar3) {
      return 0;
    }
    bVar1 = fVar2 < 1.0 - fVar3;
  }
  if (bVar1) {
    return 0;
  }
  return 1;
}

