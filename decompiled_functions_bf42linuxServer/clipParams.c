// Original: clipParams
// Cleaned: clipParams
// Address: 0x081EE0A0


/* dice::ref2::world::clipParams(float&, float&) */

void dice::ref2::world::clipParams(float *param_1,float *param_2)

{
  float fVar1;
  
  if (*param_1 < 0.0) {
    *param_1 = 0.0;
  }
  fVar1 = ABS(*param_2);
  *param_2 = fVar1;
  if (fVar1 < *param_1) {
    *param_2 = *param_1;
    *param_1 = fVar1;
  }
  return;
}

