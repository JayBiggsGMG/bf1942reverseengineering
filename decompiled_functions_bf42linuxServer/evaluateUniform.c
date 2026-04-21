// Original: evaluateUniform
// Cleaned: evaluateUniform
// Address: 0x0838F450


/* dice::ref2::geom::BSpline::evaluateUniform(float) const */

float dice::ref2::geom::BSpline::evaluateUniform(float param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  BSpline *in_stack_00000008;
  float in_stack_0000000c;
  
  lVar4 = (longdouble)getValidUniformParameter(in_stack_00000008,in_stack_0000000c);
  iVar3 = (**(code **)(*(int *)in_stack_00000008 + 0x20))(in_stack_00000008,(float)lVar4);
  iVar1 = iVar3 * 0x24;
  fVar2 = (float)lVar4 - (float)iVar3;
  lVar4 = (longdouble)
          Polynom::evaluate((Polynom *)(*(int *)(in_stack_00000008 + 0x10) + iVar1),fVar2);
  lVar5 = (longdouble)
          Polynom::evaluate((Polynom *)(*(int *)(in_stack_00000008 + 0x10) + iVar1 + 0xc),fVar2);
  lVar6 = (longdouble)
          Polynom::evaluate((Polynom *)(iVar1 + *(int *)(in_stack_00000008 + 0x10) + 0x18),fVar2);
  *(float *)((int)param_1 + 8) = (float)lVar6;
  *(float *)param_1 = (float)lVar4;
  *(float *)((int)param_1 + 4) = (float)lVar5;
  return param_1;
}

