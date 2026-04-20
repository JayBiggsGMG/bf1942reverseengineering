/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CustomCurve::calculate
 * Entry: 00608718
 * Naming: semantic
 */


/* dice::bf::ai::CustomCurve::calculate(float, __bool8) const */

double dice::bf::ai::CustomCurve::calculate
                 (double param_1,int param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  undefined8 local_8;
  
  dVar4 = (double)*(float *)(param_2 + 0xc);
  if ((dVar4 <= param_1) && (param_1 <= (double)*(float *)(param_2 + 0x10))) {
    fVar3 = (float)((double)*(float *)(param_2 + 0x10) - dVar4) /
            (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 8) ^ 0x80000000) -
                   4503601774854144.0);
    iVar1 = (int)((float)(param_1 - dVar4) / fVar3);
    if (param_4 == '\0') {
      param_1 = (double)*(float *)(*(int *)(param_2 + 4) + iVar1 * 4);
    }
    else {
      local_8 = (double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000);
      if (iVar1 < (int)*(uint *)(param_2 + 8)) {
        fVar2 = *(float *)(*(int *)(param_2 + 4) + iVar1 * 4);
        param_1 = (double)((((float)(param_1 - dVar4) -
                            fVar3 * (float)(local_8 - 4503601774854144.0)) / fVar3) *
                           (*(float *)(*(int *)(param_2 + 4) + iVar1 * 4 + 4) - fVar2) + fVar2);
      }
    }
  }
  return param_1;
}


