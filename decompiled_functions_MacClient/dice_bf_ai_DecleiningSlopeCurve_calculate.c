/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::DecleiningSlopeCurve::calculate
 * Entry: 00609080
 * Naming: semantic
 */


/* dice::bf::ai::DecleiningSlopeCurve::calculate(float) */

double dice::bf::ai::DecleiningSlopeCurve::calculate(float param_1)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      fVar1 = param_1 * 100.0;
      iVar2 = (int)fVar1;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      else if (99 < iVar2) {
        iVar2 = 99;
      }
      dVar3 = (double)((1.0 - (fVar1 - fVar1)) * *(float *)(curveValues + iVar2 * 4) +
                      (fVar1 - fVar1) * *(float *)(curveValues + iVar2 * 4 + 4));
    }
    else {
      dVar3 = 0.0;
    }
  }
  else {
    dVar3 = 1.0;
  }
  return dVar3;
}


