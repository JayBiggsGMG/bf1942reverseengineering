// Original: shrink
// Cleaned: shrink
// Address: 0x0860A430


/* dice::bf::ai::MapPlane::shrink(float&, float&, float, float) */

void dice::bf::ai::MapPlane::shrink(float *param_1,float *param_2,float param_3,float param_4)

{
  if (param_3 <= param_4) {
    if (param_4 < *param_2) {
      *param_2 = param_4;
    }
    if (*param_1 < param_3) {
      *param_1 = param_3;
    }
  }
  else {
    if (param_3 < *param_2) {
      *param_2 = param_3;
    }
    if (*param_1 < param_4) {
      *param_1 = param_4;
    }
  }
  return;
}

