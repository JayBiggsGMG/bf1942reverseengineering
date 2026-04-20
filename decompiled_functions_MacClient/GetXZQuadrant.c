/*
 * Program: Battlefield 1942
 * Function: GetXZQuadrant
 * Entry: 000123e8
 * Naming: semantic
 */


/* GetXZQuadrant(vector3) */

undefined8 GetXZQuadrant(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar1 = *param_1;
  fVar2 = -param_1[2];
  *param_1 = -fVar1;
  param_1[2] = fVar2;
  if (0.0 <= -fVar1) {
    if (0.0 <= fVar2) {
      uVar3 = 1;
    }
    else {
      uVar3 = 4;
    }
  }
  else if (0.0 <= fVar2) {
    uVar3 = 2;
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


