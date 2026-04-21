// Original: intersects
// Cleaned: intersects
// Address: 0x0865EB60


/* dice::ref2::PlanePolygon::intersects(dice::ref2::Vec2&, dice::ref2::Pos2&) */

undefined4 __thiscall
dice::ref2::PlanePolygon::intersects(PlanePolygon *this,Vec2 *param_1,Pos2 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  bool bVar8;
  float local_54;
  float local_50;
  
  local_54 = 0.0;
  local_50 = 0.0;
  getNormal(param_1,(Vec2 *)&local_54);
  iVar3 = **(int **)this;
  fVar1 = *(float *)param_2;
  fVar5 = *(float *)(iVar3 + 8) - fVar1;
  fVar2 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(iVar3 + 0xc) - fVar2;
  if (local_54 * (*(float *)(*(int *)this + 8) - *(float *)param_2) +
      (*(float *)(*(int *)this + 0xc) - *(float *)(param_2 + 4)) * local_50 < 0.0) {
    bVar8 = fVar6 * local_50 + local_54 * fVar5 < 0.0;
  }
  else {
    bVar8 = 0.0 < local_54 * fVar5 + local_50 * fVar6;
  }
  if (bVar8) {
    puVar4 = (undefined4 *)**(int **)this;
    fVar5 = ((float)puVar4[3] - fVar2) * local_50 + local_54 * ((float)puVar4[2] - fVar1);
    for (puVar4 = (undefined4 *)*puVar4; puVar4 != *(undefined4 **)this;
        puVar4 = (undefined4 *)*puVar4) {
      if (fVar5 < 0.0) {
        fVar5 = local_54 * ((float)puVar4[2] - fVar1) + local_50 * ((float)puVar4[3] - fVar2);
        bVar8 = 0.0 <= local_54 * 0.0 + local_50 * 0.0;
      }
      else {
        fVar5 = ((float)puVar4[3] - fVar2) * local_50 + local_54 * ((float)puVar4[2] - fVar1);
        bVar8 = fVar5 <= 0.0;
      }
      if (bVar8) goto LAB_0865ed20;
    }
    uVar7 = 0;
  }
  else {
LAB_0865ed20:
    uVar7 = 1;
  }
  return uVar7;
}

