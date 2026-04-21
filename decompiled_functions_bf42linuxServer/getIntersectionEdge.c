// Original: getIntersectionEdge
// Cleaned: getIntersectionEdge
// Address: 0x08609E70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::MapPlane::getIntersectionEdge(dice::bf::ai::MapPlane const&, dice::ref2::Vec3&,
   dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::MapPlane::getIntersectionEdge
          (MapPlane *this,MapPlane *param_1,Vec3 *param_2,Vec3 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *(float *)(param_1 + 0x20) * *(float *)(this + 0x1c) -
          *(float *)(param_1 + 0x1c) * *(float *)(this + 0x20);
  *(float *)param_3 = fVar1;
  fVar3 = *(float *)(param_1 + 0x18) * *(float *)(this + 0x20) -
          *(float *)(param_1 + 0x20) * *(float *)(this + 0x18);
  *(float *)(param_3 + 4) = fVar3;
  fVar4 = *(float *)(param_1 + 0x1c) * *(float *)(this + 0x18) -
          *(float *)(param_1 + 0x18) * *(float *)(this + 0x1c);
  *(float *)(param_3 + 8) = fVar4;
  fVar2 = SQRT(fVar4 * fVar4 + fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar2 <= _DAT_086856a4) {
    fVar1 = (*(float *)(param_1 + 4) + *(float *)(this + 4)) * _DAT_086648e8;
    fVar2 = (*(float *)(param_1 + 8) + *(float *)(this + 8)) * _DAT_086648e8;
    *(float *)param_2 = (*(float *)param_1 + *(float *)this) * _DAT_086648e8;
    *(float *)(param_2 + 4) = fVar1;
    *(float *)(param_2 + 8) = fVar2;
    *(undefined4 *)param_3 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(this + 0x14);
  }
  else {
    fVar2 = 1.0 / fVar2;
    *(float *)param_3 = fVar1 * fVar2;
    *(float *)(param_3 + 4) = fVar3 * fVar2;
    *(float *)(param_3 + 8) = fVar2 * fVar4;
    fVar1 = *(float *)(this + 4);
    fVar2 = *(float *)(this + 8);
    fVar3 = *(float *)(param_1 + 4);
    fVar4 = *(float *)(param_1 + 8);
    fVar7 = *(float *)(param_1 + 0x20) * *(float *)(param_3 + 4) -
            *(float *)(param_1 + 0x1c) * *(float *)(param_3 + 8);
    fVar8 = *(float *)(param_1 + 0x18) * *(float *)(param_3 + 8) -
            *(float *)(param_1 + 0x20) * *(float *)param_3;
    fVar9 = *(float *)(param_1 + 0x1c) * *(float *)param_3 -
            *(float *)(param_1 + 0x18) * *(float *)(param_3 + 4);
    fVar10 = ((*(float *)param_1 - *(float *)this) * *(float *)(this + 0x18) +
              (fVar3 - fVar1) * *(float *)(this + 0x1c) + (fVar4 - fVar2) * *(float *)(this + 0x20))
             / (*(float *)(this + 0x18) * fVar7 + *(float *)(this + 0x1c) * fVar8 +
               *(float *)(this + 0x20) * fVar9);
    fVar5 = *(float *)(this + 8);
    fVar6 = *(float *)(this + 4);
    *(float *)param_2 = ((*(float *)param_1 - *(float *)this) + *(float *)this) - fVar7 * fVar10;
    *(float *)(param_2 + 4) = ((fVar3 - fVar1) + fVar6) - fVar8 * fVar10;
    *(float *)(param_2 + 8) = ((fVar4 - fVar2) + fVar5) - fVar9 * fVar10;
  }
  return;
}

