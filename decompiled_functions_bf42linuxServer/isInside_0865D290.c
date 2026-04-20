// Original: isInside
// Cleaned: isInside
// Address: 0x0865D290


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Opening::isInside(dice::ref2::Vec2&, dice::ref2::Vec2&, dice::ref2::Vec2&) */

undefined4 __thiscall
dice::bf::ai::Opening::isInside(Opening *this,Vec2 *param_1,Vec2 *param_2,Vec2 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar7;
  undefined4 uVar6;
  undefined4 uVar8;
  float local_18;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)param_2 - *(float *)param_1;
  fVar4 = -(fVar1 - *(float *)(param_1 + 4));
  fVar3 = fVar4 * fVar4 + fVar2 * fVar2;
  local_18 = fVar2;
  fVar5 = fVar4;
  if ((_DAT_08665f9c <= ABS(fVar3 - 1.0)) &&
     (local_18 = 0.0, fVar5 = 0.0, _DAT_0867850c <= ABS(fVar3))) {
    local_18 = (1.0 / SQRT(fVar3)) * fVar2;
    fVar5 = fVar4 * (1.0 / SQRT(fVar3));
  }
  fVar2 = local_18 * *(float *)(this + 8) + fVar5 * *(float *)(this + 4);
  if (fVar2 < 0.0) {
    if (0.0 < fVar2) {
      fVar3 = *(float *)(this + 0x10) * local_18 + fVar5 * *(float *)(this + 0xc);
      goto LAB_0865d376;
    }
    fVar3 = *(float *)(this + 0x10) * local_18 + fVar5 * *(float *)(this + 0xc);
    bVar7 = fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8);
  }
  else {
    fVar3 = fVar5 * *(float *)(this + 0xc) + local_18 * *(float *)(this + 0x10);
    bVar7 = 0.0 < fVar3 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8);
  }
  if (bVar7 == 0) {
    *(float *)param_3 = *(float *)param_2;
    *(float *)(param_3 + 4) = fVar1;
    return 1;
  }
LAB_0865d376:
  if (fVar2 <= fVar3) {
    uVar6 = *(undefined4 *)(this + 4);
    uVar8 = *(undefined4 *)(this + 8);
  }
  else {
    uVar6 = *(undefined4 *)(this + 0xc);
    uVar8 = *(undefined4 *)(this + 0x10);
  }
  *(undefined4 *)param_3 = uVar6;
  *(undefined4 *)(param_3 + 4) = uVar8;
  return 0;
}

