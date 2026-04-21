/*
 * Program: Battlefield 1942
 * Function: dice::ref2::powfix<float>
 * Entry: 00877f50
 * Naming: semantic
 */


/* float dice::ref2::powfix<float>(float, float) */

float dice::ref2::powfix<float>(float param_1,float param_2)

{
  float fVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  if (0.0 <= dVar2) {
    dVar2 = (double)_pow(dVar2,(double)param_2);
    fVar1 = (float)dVar2;
  }
  else {
    dVar2 = (double)_pow(-dVar2,(double)param_2);
    fVar1 = -(float)dVar2;
  }
  return fVar1;
}


