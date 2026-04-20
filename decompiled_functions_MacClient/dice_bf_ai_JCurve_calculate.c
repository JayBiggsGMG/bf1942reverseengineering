/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::JCurve::calculate
 * Entry: 006097c0
 * Naming: semantic
 */


/* dice::bf::ai::JCurve::calculate(float) */

double dice::bf::ai::JCurve::calculate(float param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      uVar1 = (uint)(param_1 * 100.0);
      iVar2 = uVar1 * 4;
      fVar3 = param_1 * 100.0 -
              (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
      dVar4 = (double)((1.0 - fVar3) * *(float *)(curveValues + iVar2) +
                      fVar3 * *(float *)(curveValues + iVar2 + 4));
    }
    else {
      dVar4 = 0.0;
    }
  }
  else {
    dVar4 = (double)(param_1 / 100.0 + 1.0);
  }
  return dVar4;
}


