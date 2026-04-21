// Original: moveCoherenceUniform
// Cleaned: moveCoherenceUniform
// Address: 0x0838F410


/* dice::ref2::geom::BSpline::moveCoherenceUniform(dice::ref2::geom::SplineCoherence*, float) const
    */

void __thiscall
dice::ref2::geom::BSpline::moveCoherenceUniform
          (BSpline *this,SplineCoherence *param_1,float param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)getValidUniformParameter(this,param_2);
  *(float *)(param_1 + 4) = (float)lVar1;
  lVar1 = (longdouble)(**(code **)(*(int *)this + 0x4c))(this,(float)lVar1);
  *(float *)(param_1 + 8) = (float)lVar1;
  return;
}

