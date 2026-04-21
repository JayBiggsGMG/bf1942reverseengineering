// Original: clipPosDir
// Cleaned: clipPosDir
// Address: 0x083C66F0


/* dice::ref2::geom::(anonymous namespace)::CohenSutherland::clipPosDir(dice::ref2::Vec3&,
   dice::ref2::Vec3&) */

bool __thiscall
dice::ref2::geom::(anonymous_namespace)::CohenSutherland::clipPosDir
          (CohenSutherland *this,Vec3 *param_1,Vec3 *param_2)

{
  char cVar1;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  local_1c = *(float *)param_1;
  local_18 = *(float *)(param_1 + 4);
  local_14 = *(float *)(param_1 + 8);
  local_2c = *(float *)param_2 + *(float *)param_1;
  local_28 = *(float *)(param_2 + 4) + *(float *)(param_1 + 4);
  local_24 = *(float *)(param_2 + 8) + *(float *)(param_1 + 8);
  cVar1 = clipStartEnd(this,(Vec3 *)&local_1c,(Vec3 *)&local_2c);
  if (cVar1 != '\0') {
    *(float *)param_1 = local_1c;
    *(float *)(param_1 + 4) = local_18;
    *(float *)(param_1 + 8) = local_14;
    *(float *)param_2 = local_2c - local_1c;
    *(float *)(param_2 + 4) = local_28 - local_18;
    *(float *)(param_2 + 8) = local_24 - local_14;
  }
  return cVar1 != '\0';
}

