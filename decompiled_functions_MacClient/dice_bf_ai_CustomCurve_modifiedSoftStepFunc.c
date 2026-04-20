/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CustomCurve::modifiedSoftStepFunc
 * Entry: 008e0c50
 * Naming: semantic
 */


/* dice::bf::ai::CustomCurve::modifiedSoftStepFunc(float) */

double dice::bf::ai::CustomCurve::modifiedSoftStepFunc(float param_1)

{
  double dVar1;
  
  dVar1 = (double)_pow((double)(param_1 * 2.0 - 0.95),21.0);
  return (double)((float)dVar1 * 1.012 + 1.0);
}


