/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::simpleReg
 * Entry: 00630f48
 * Naming: semantic
 */


/* dice::bf::ai::simpleReg(float, float, float, float&) */

void dice::bf::ai::simpleReg(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *in_r6;
  
  fVar2 = param_1 - param_2;
  fVar1 = -1.0;
  if ((-1.0 <= fVar2) && (fVar1 = fVar2, 1.0 < fVar2)) {
    fVar1 = 1.0;
  }
  *in_r6 = fVar1;
  return;
}


