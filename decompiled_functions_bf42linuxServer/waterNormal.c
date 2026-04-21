// Original: waterNormal
// Cleaned: waterNormal
// Address: 0x083E09E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::WaterPatch::waterNormal(float, float, float) const */

float dice::ref2::geom::WaterPatch::waterNormal(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_stack_00000010;
  float in_stack_00000014;
  
  fVar1 = *(float *)((int)param_2 + 0x20);
  fVar4 = in_stack_00000010 * _DAT_0869f224;
  fVar3 = _DAT_0869f224 * param_3;
  fVar2 = _DAT_08665fa8;
  if ((fVar3 <= _DAT_08665fa8) && (fVar2 = fVar3, fVar3 < _DAT_08665fac)) {
    fVar2 = _DAT_08665fac;
  }
  fVar3 = sinf(fVar2);
  fVar4 = fVar3 + fVar4 + *(float *)((int)param_2 + 0x1c);
  fVar3 = _DAT_08665fa8;
  if ((fVar4 <= _DAT_08665fa8) && (fVar3 = fVar4, fVar4 < _DAT_08665fac)) {
    fVar3 = _DAT_08665fac;
  }
  fVar4 = cosf(fVar3);
  fVar4 = fVar4 * fVar1 * in_stack_00000014;
  fVar1 = fVar4 * _DAT_0869f224;
  fVar3 = _DAT_0869f224 * in_stack_00000010;
  fVar2 = _DAT_08665fa8;
  if ((fVar3 <= _DAT_08665fa8) && (fVar2 = fVar3, fVar3 < _DAT_08665fac)) {
    fVar2 = _DAT_08665fac;
  }
  fVar3 = cosf(fVar2);
  fVar3 = fVar3 * fVar1;
  fVar4 = fVar4 * _DAT_0869f224;
  fVar1 = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + 1.0);
  *(float *)((int)param_1 + 4) = fVar1;
  fVar3 = fVar3 * -fVar1;
  fVar4 = -fVar1 * fVar4;
  *(float *)param_1 = fVar3;
  *(float *)((int)param_1 + 8) = fVar4;
  fVar1 = fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_08665f9c <= ABS(fVar1)) {
      fVar1 = 1.0 / SQRT(fVar1);
      *(float *)param_1 = *(float *)param_1 * fVar1;
      *(float *)((int)param_1 + 4) = *(float *)((int)param_1 + 4) * fVar1;
      *(float *)((int)param_1 + 8) = fVar1 * *(float *)((int)param_1 + 8);
    }
    else {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)((int)param_1 + 8) = 0;
    }
  }
  return param_1;
}

