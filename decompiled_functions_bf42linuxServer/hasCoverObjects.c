// Original: hasCoverObjects
// Cleaned: hasCoverObjects
// Address: 0x0853B320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::hasCoverObjects(dice::bf::ai::Information*, dice::ref2::Pos3 const&,
   dice::ref2::PlanePolygon*, dice::ref2::Pos3&) */

longdouble
dice::bf::ai::hasCoverObjects
          (Information *param_1,Pos3 *param_2,PlanePolygon *param_3,Pos3 *param_4)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  float local_bc;
  float local_b8;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar4 = (int *)0x0;
  local_a8 = 0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_ac = 0;
  if (param_1 != (Information *)0xffffffdc) {
    piVar4 = *(int **)(param_1 + 0x24);
  }
  (**(code **)(*piVar4 + 0x20))(piVar4);
  pfVar3 = (float *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  local_4c = *pfVar3 - *(float *)param_2;
  local_48 = pfVar3[1] - *(float *)(param_2 + 4);
  local_44 = pfVar3[2] - *(float *)(param_2 + 8);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  ref2::vec3ToVec2XZ((Vec3 *)&local_2c,(Vec2 *)&local_ac);
  ref2::getNormal((Vec2 *)&local_ac,(Vec2 *)&local_7c);
  fVar1 = local_7c * local_7c + local_78 * local_78;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar1)) {
      local_78 = local_78 * (1.0 / SQRT(fVar1));
      local_7c = local_7c * (1.0 / SQRT(fVar1));
    }
    else {
      local_7c = 0.0;
      local_78 = 0.0;
    }
  }
  ref2::BoundingBox::getMax();
  local_5c = local_2c - *(float *)param_2;
  local_58 = local_28 - *(float *)(param_2 + 4);
  local_54 = local_24 - *(float *)(param_2 + 8);
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  local_3c = local_5c;
  local_38 = local_58;
  local_34 = local_54;
  ref2::vec3ToVec2XZ((Vec3 *)&local_4c,(Vec2 *)&local_84);
  local_74 = local_84;
  local_70 = local_80;
  local_b8 = (local_7c * local_84 + local_78 * local_80) /
             SQRT(local_80 * local_80 + local_84 * local_84);
  local_64 = local_84;
  local_60 = local_80;
  local_6c = local_84;
  local_68 = local_80;
  ref2::BoundingBox::getMin();
  local_5c = local_3c - *(float *)param_2;
  local_58 = local_38 - *(float *)(param_2 + 4);
  local_54 = local_34 - *(float *)(param_2 + 8);
  local_4c = local_5c;
  local_48 = local_58;
  local_44 = local_54;
  local_2c = local_5c;
  local_28 = local_58;
  local_24 = local_54;
  ref2::vec3ToVec2XZ((Vec3 *)&local_5c,(Vec2 *)&local_8c);
  fVar1 = (local_7c * local_74 + local_78 * local_88) /
          SQRT(local_74 * local_74 + local_88 * local_88);
  local_bc = local_b8;
  if (fVar1 <= local_b8) {
    if (fVar1 < local_b8) {
      local_6c = local_74;
      local_68 = local_88;
      local_bc = fVar1;
    }
  }
  else {
    local_64 = local_74;
    local_60 = local_88;
    local_b8 = fVar1;
  }
  local_74 = local_8c;
  fVar1 = (local_8c * local_7c + local_78 * local_88) /
          SQRT(local_8c * local_8c + local_88 * local_88);
  if (fVar1 <= local_b8) {
    if (fVar1 < local_bc) {
      local_6c = local_8c;
      local_68 = local_88;
      local_bc = fVar1;
    }
  }
  else {
    local_64 = local_8c;
    local_60 = local_88;
    local_b8 = fVar1;
  }
  local_70 = local_80;
  fVar1 = (local_7c * local_8c + local_78 * local_80) /
          SQRT(local_8c * local_8c + local_80 * local_80);
  if (fVar1 <= local_b8) {
    if (fVar1 < local_bc) {
      local_6c = local_8c;
      local_68 = local_80;
    }
  }
  else {
    local_64 = local_8c;
    local_60 = local_80;
  }
  ref2::pos3ToPos2XZ(param_2,(Pos2 *)&local_94);
  ref2::pos3ToPos2XZ(param_4,(Pos2 *)&local_9c);
  local_a4 = local_9c - local_94;
  local_a0 = local_98 - local_90;
  local_5c = local_a4;
  local_58 = local_a0;
  cVar2 = ref2::PlanePolygon::intersects(param_3,(Vec2 *)&local_64,(Pos2 *)&local_94);
  if (cVar2 == '\0') {
    cVar2 = ref2::PlanePolygon::intersects(param_3,(Vec2 *)&local_6c,(Pos2 *)&local_94);
    if (cVar2 == '\0') {
      return (longdouble)0;
    }
  }
  else {
    cVar2 = ref2::PlanePolygon::intersects(param_3,(Vec2 *)&local_6c,(Pos2 *)&local_94);
    if (cVar2 != '\0') {
      return (longdouble)1;
    }
  }
  return (longdouble)_DAT_08674bac;
}

