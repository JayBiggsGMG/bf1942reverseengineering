// Original: tangentUniform
// Cleaned: tangentUniform
// Address: 0x0838F500


/* dice::ref2::geom::BSpline::tangentUniform(float) const */

float dice::ref2::geom::BSpline::tangentUniform(float param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  vector<float,std::allocator<float>> *pvVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  BSpline *in_stack_00000008;
  float in_stack_0000000c;
  float *local_5c [2];
  int local_54;
  vector<float,std::allocator<float>> local_4c [12];
  vector<float,std::allocator<float>> local_40 [12];
  vector<float,std::allocator<float>> local_34 [12];
  vector<float,std::allocator<float>> local_28 [24];
  
  lVar6 = (longdouble)getValidUniformParameter(in_stack_00000008,in_stack_0000000c);
  iVar3 = (**(code **)(*(int *)in_stack_00000008 + 0x20))(in_stack_00000008,(float)lVar6);
  iVar4 = 2;
  fVar2 = (float)lVar6 - (float)iVar3;
  pvVar5 = local_4c;
  do {
    iVar4 = iVar4 + -1;
    *(undefined4 *)pvVar5 = 0;
    *(undefined4 *)(pvVar5 + 4) = 0;
    *(undefined4 *)(pvVar5 + 8) = 0;
    pvVar5 = pvVar5 + 0xc;
  } while (iVar4 != -1);
  Polynom::differentiate();
  std::vector<float,std::allocator<float>>::operator=(local_4c,(vector *)local_5c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c[0],local_54 - (int)local_5c[0] >> 2);
  Polynom::differentiate();
  std::vector<float,std::allocator<float>>::operator=(local_40,(vector *)local_5c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c[0],local_54 - (int)local_5c[0] >> 2);
  Polynom::differentiate();
  std::vector<float,std::allocator<float>>::operator=(local_34,(vector *)local_5c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c[0],local_54 - (int)local_5c[0] >> 2);
  lVar6 = (longdouble)Polynom::evaluate((Polynom *)local_4c,fVar2);
  lVar7 = (longdouble)Polynom::evaluate((Polynom *)local_40,fVar2);
  lVar8 = (longdouble)Polynom::evaluate((Polynom *)local_34,fVar2);
  *(float *)((int)param_1 + 8) = (float)lVar8;
  *(float *)((int)param_1 + 4) = (float)lVar7;
  *(float *)param_1 = (float)lVar6;
  pvVar5 = local_28;
  while (local_4c != pvVar5) {
    pfVar1 = *(float **)(pvVar5 + -0xc);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (pfVar1,*(int *)(pvVar5 + -4) - (int)pfVar1 >> 2);
    pvVar5 = pvVar5 + -0xc;
  }
  return param_1;
}

