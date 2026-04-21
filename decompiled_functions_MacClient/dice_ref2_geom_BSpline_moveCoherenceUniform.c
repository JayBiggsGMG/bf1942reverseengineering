/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::moveCoherenceUniform
 * Entry: 003001a0
 * Naming: semantic
 */


/* dice::ref2::geom::BSpline::moveCoherenceUniform(dice::ref2::geom::SplineCoherence*, float) const
    */

void __thiscall
dice::ref2::geom::BSpline::moveCoherenceUniform
          (BSpline *this,SplineCoherence *param_1,float param_2)

{
  double dVar1;
  
  dVar1 = (double)getValidUniformParameter(this,param_2);
  *(float *)(param_1 + 4) = (float)dVar1;
  dVar1 = (double)(**(code **)(*(int *)this + 0x4c))(this);
  *(float *)(param_1 + 8) = (float)dVar1;
  return;
}


