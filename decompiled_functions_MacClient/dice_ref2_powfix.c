/*
 * Program: Battlefield 1942
 * Function: dice::ref2::powfix<float>
 * Entry: 00877db8
 * Naming: semantic
 */


/* std::complex<float> dice::ref2::powfix<float>(std::complex, float) */

void dice::ref2::powfix<float>(double param_1,complex_conflict *param_2,float param_3,float param_4)

{
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fStack00000024 = (float)param_1;
  fStack0000001c = param_3;
  fStack00000020 = param_4;
  if (0.0 <= param_3) {
    std::pow<float>(param_2,&stack0x0000001c);
  }
  else {
    local_18 = -param_3;
    local_14 = -param_4;
    std::pow<float>((complex_conflict *)&local_20,&local_18);
    *(float *)param_2 = -local_20;
    *(float *)(param_2 + 4) = -local_1c;
  }
  return;
}


