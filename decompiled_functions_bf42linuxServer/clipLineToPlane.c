// Original: clipLineToPlane
// Cleaned: clipLineToPlane
// Address: 0x086018A0


/* dice::bf::ai::(anonymous namespace)::clipLineToPlane(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float, dice::ref2::Vec3&) */

undefined4
dice::bf::ai::(anonymous_namespace)::clipLineToPlane
          (Vec3 *param_1,Vec3 *param_2,float param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 4);
  if (param_3 <= fVar1) {
    fVar2 = *(float *)(param_2 + 4);
  }
  else {
    fVar2 = *(float *)(param_2 + 4);
    if (fVar2 < param_3) {
      return 0;
    }
  }
  if ((param_3 < fVar1) && (param_3 < fVar2)) {
    return 0;
  }
  fVar3 = fVar2 - fVar1;
  if (fVar3 <= 0.0) {
    if (0.0 <= fVar3) {
      return 0;
    }
    fVar3 = (param_3 - fVar2) / -fVar3;
    *(undefined4 *)param_4 = *(undefined4 *)param_2;
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_2 + 8);
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = (*(float *)(param_1 + 8) - *(float *)(param_4 + 8)) * fVar3;
    *(float *)param_4 = (*(float *)param_1 - *(float *)param_4) * fVar3 + *(float *)param_4;
    *(float *)(param_4 + 4) = (fVar1 - *(float *)(param_4 + 4)) * fVar3 + *(float *)(param_4 + 4);
  }
  else {
    *(undefined4 *)param_4 = *(undefined4 *)param_1;
    fVar3 = (param_3 - fVar1) / fVar3;
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 8);
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = (*(float *)(param_2 + 8) - *(float *)(param_4 + 8)) * fVar3;
    *(float *)param_4 = (*(float *)param_2 - *(float *)param_4) * fVar3 + *(float *)param_4;
    *(float *)(param_4 + 4) = (fVar1 - *(float *)(param_4 + 4)) * fVar3 + *(float *)(param_4 + 4);
  }
  *(float *)(param_4 + 8) = fVar2 + *(float *)(param_4 + 8);
  return 1;
}

