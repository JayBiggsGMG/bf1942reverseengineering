// Original: computeLength
// Cleaned: computeLength
// Address: 0x083910A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BSpline::computeLength(int, float, float, int) const */

longdouble __thiscall
dice::ref2::geom::BSpline::computeLength
          (BSpline *this,int param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  vector<float,std::allocator<float>> *pvVar5;
  int iVar6;
  longdouble lVar7;
  float local_60;
  float *local_5c;
  float local_58;
  float local_54;
  vector<float,std::allocator<float>> local_4c [12];
  vector<float,std::allocator<float>> local_40 [12];
  vector<float,std::allocator<float>> local_34 [12];
  vector<float,std::allocator<float>> local_28 [24];
  
  iVar6 = 2;
  pvVar5 = local_4c;
  do {
    iVar6 = iVar6 + -1;
    *(undefined4 *)pvVar5 = 0;
    *(undefined4 *)(pvVar5 + 4) = 0;
    *(undefined4 *)(pvVar5 + 8) = 0;
    pvVar5 = pvVar5 + 0xc;
  } while (iVar6 != -1);
  Polynom::differentiate();
  std::vector<float,std::allocator<float>>::operator=(local_4c,(vector *)&local_5c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c,(int)local_54 - (int)local_5c >> 2);
  Polynom::differentiate();
  std::vector<float,std::allocator<float>>::operator=(local_40,(vector *)&local_5c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c,(int)local_54 - (int)local_5c >> 2);
  iVar6 = 0;
  Polynom::differentiate();
  std::vector<float,std::allocator<float>>::operator=(local_34,(vector *)&local_5c);
  std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
            (local_5c,(int)local_54 - (int)local_5c >> 2);
  local_60 = 0.0;
  fVar3 = (param_3 - param_2) / (float)param_4;
  if (-1 < param_4) {
    do {
      fVar4 = (float)iVar6 * fVar3 + (param_2 - (float)param_1);
      lVar7 = (longdouble)Polynom::evaluate((Polynom *)local_4c,fVar4);
      pfVar2 = (float *)(float)lVar7;
      lVar7 = (longdouble)Polynom::evaluate((Polynom *)local_40,fVar4);
      fVar1 = (float)lVar7;
      lVar7 = (longdouble)Polynom::evaluate((Polynom *)local_34,fVar4);
      local_54 = (float)lVar7;
      lVar7 = SQRT((longdouble)(float)pfVar2 * (longdouble)(float)pfVar2 +
                   (longdouble)fVar1 * (longdouble)fVar1 + lVar7 * lVar7);
      if ((iVar6 != 0) && (iVar6 != param_4)) {
        lVar7 = lVar7 + lVar7;
      }
      iVar6 = iVar6 + 1;
      local_60 = (float)(lVar7 + (longdouble)local_60);
      local_5c = pfVar2;
      local_58 = fVar1;
    } while (iVar6 <= param_4);
  }
  fVar3 = fVar3 * _DAT_086648e8;
  pvVar5 = local_28;
  while (local_4c != pvVar5) {
    pfVar2 = *(float **)(pvVar5 + -0xc);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (pfVar2,*(int *)(pvVar5 + -4) - (int)pfVar2 >> 2);
    pvVar5 = pvVar5 + -0xc;
  }
  return (longdouble)(fVar3 * local_60);
}

