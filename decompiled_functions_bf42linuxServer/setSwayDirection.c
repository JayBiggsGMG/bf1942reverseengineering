// Original: setSwayDirection
// Cleaned: setSwayDirection
// Address: 0x083BF770


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::SwayerTemplate::setSwayDirection(dice::ref2::Vec2&) */

void __thiscall
dice::ref2::geom::SwayerTemplate::setSwayDirection(SwayerTemplate *this,Vec2 *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar4 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar4)) {
      *(float *)param_1 = fVar1 * (1.0 / SQRT(fVar4));
      *(float *)(param_1 + 4) = fVar2 * (1.0 / SQRT(fVar4));
    }
    else {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  fVar1 = *(float *)param_1;
  if (0.0 <= fVar1) {
    fVar2 = *(float *)(param_1 + 4);
    if (fVar2 < 0.0) goto LAB_083bf807;
    fVar2 = -fVar2;
  }
  else {
    fVar2 = *(float *)(param_1 + 4);
LAB_083bf807:
    if ((fVar1 < 0.0) || (0.0 <= fVar2)) {
      if ((0.0 <= fVar1) || (0.0 <= fVar2)) {
        fVar2 = -fVar2;
      }
      *(float *)(this + 0x20) = fVar2;
      uVar5 = *(uint *)param_1 ^ 0x80000000;
      goto LAB_083bf7f7;
    }
  }
  *(float *)(this + 0x20) = fVar2;
  uVar5 = *(uint *)param_1;
LAB_083bf7f7:
  *(uint *)(this + 0x24) = uVar5;
  uVar3 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = uVar3;
  return;
}

