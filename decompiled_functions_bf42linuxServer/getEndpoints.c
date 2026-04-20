// Original: getEndpoints
// Cleaned: getEndpoints
// Address: 0x0860A260


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::MapPlane::getEndpoints(dice::ref2::Vec2 const&, dice::ref2::Vec2 const&,
   dice::ref2::Vec2&, dice::ref2::Vec2&) const */

void __thiscall
dice::bf::ai::MapPlane::getEndpoints
          (MapPlane *this,Vec2 *param_1,Vec2 *param_2,Vec2 *param_3,Vec2 *param_4)

{
  float fVar1;
  float fVar2;
  float local_1c;
  float local_18 [2];
  
  local_18[0] = -3.4028235e+38;
  local_1c = 3.4028235e+38;
  if (_DAT_086856a4 < ABS(*(float *)param_2)) {
    fVar1 = 1.0 / *(float *)param_2;
    shrink(local_18,&local_1c,(*(float *)(this + 0x30) - *(float *)param_1) * fVar1,
           -(*(float *)(this + 0x30) + *(float *)param_1) * fVar1);
  }
  if (_DAT_086856a4 < ABS(*(float *)(param_2 + 4))) {
    fVar1 = 1.0 / *(float *)(param_2 + 4);
    shrink(local_18,&local_1c,(*(float *)(this + 0x34) - *(float *)(param_1 + 4)) * fVar1,
           -(*(float *)(this + 0x34) + *(float *)(param_1 + 4)) * fVar1);
  }
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_1 + 4);
  *(float *)param_3 = *(float *)param_2 * local_18[0] + *(float *)param_1;
  *(float *)(param_3 + 4) = local_18[0] * fVar1 + fVar2;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_1 + 4);
  *(float *)param_4 = *(float *)param_2 * local_1c + *(float *)param_1;
  *(float *)(param_4 + 4) = local_1c * fVar1 + fVar2;
  return;
}

