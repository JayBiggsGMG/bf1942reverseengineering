// Original: constructFromCV
// Cleaned: constructFromCV
// Address: 0x0838F960


/* dice::ref2::geom::BSpline::constructFromCV(int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, int, bool) */

undefined4 __thiscall
dice::ref2::geom::BSpline::constructFromCV
          (BSpline *this,int param_1,vector *param_2,int param_3,bool param_4)

{
  int iVar1;
  float *pfVar2;
  longdouble lVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  vector *pvVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  longdouble lVar11;
  int local_70;
  float local_64;
  int local_60;
  vector local_5c [12];
  vector local_50 [12];
  vector local_44 [12];
  vector local_38 [40];
  
  this[0x18] = (BSpline)param_4;
  *(int *)(this + 4) = param_1;
  uVar4 = 0;
  iVar9 = (*(int *)(param_2 + 4) - *(int *)param_2 >> 2) * -0x55555555 - param_1;
  if (0 < iVar9) {
    iVar10 = iVar9 * 3;
    *(int *)(this + 8) = iVar10;
    piVar5 = operator_new__(iVar9 * 0x24 + 4);
    *piVar5 = iVar10;
    piVar6 = piVar5 + 1;
    while (iVar10 = iVar10 + -1, iVar10 != -1) {
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar6[2] = 0;
      piVar6 = piVar6 + 3;
    }
    *(int **)(this + 0x10) = piVar5 + 1;
    local_70 = 0;
    for (local_60 = 0; iVar9 = (**(code **)(*(int *)this + 0x1c))(this), local_60 < iVar9;
        local_60 = local_60 + 1) {
      iVar9 = 2;
      pvVar7 = local_5c;
      do {
        iVar9 = iVar9 + -1;
        *(undefined4 *)pvVar7 = 0;
        *(undefined4 *)(pvVar7 + 4) = 0;
        *(undefined4 *)(pvVar7 + 8) = 0;
        pvVar7 = pvVar7 + 0xc;
      } while (iVar9 != -1);
      computeSegmentVectorPolynom(this,local_60,param_2,(Polynom *)local_5c);
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)(local_70 + *(int *)(this + 0x10)),local_5c)
      ;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)(local_70 + *(int *)(this + 0x10) + 0xc),
                 local_50);
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)(local_70 + *(int *)(this + 0x10) + 0x18),
                 local_44);
      pvVar7 = local_38;
      while (local_5c != pvVar7) {
        pfVar2 = *(float **)(pvVar7 + -0xc);
        std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                  (pfVar2,*(int *)(pvVar7 + -4) - (int)pfVar2 >> 2);
        pvVar7 = pvVar7 + -0xc;
      }
      local_70 = local_70 + 0x24;
    }
    *(int *)(this + 0xc) = param_3;
    iVar10 = 0;
    iVar9 = getSampleCount(this);
    pvVar8 = operator_new__(iVar9 << 2);
    *(void **)(this + 0x14) = pvVar8;
    local_64 = 0.0;
    for (local_60 = 0; iVar9 = (**(code **)(*(int *)this + 0x1c))(this), local_60 < iVar9;
        local_60 = local_60 + 1) {
      if (0 < param_3) {
        iVar9 = 0;
        do {
          iVar1 = iVar9 + 1;
          lVar11 = (longdouble)
                   computeLength(this,local_60,(float)iVar9 / (float)param_3 + (float)local_60,
                                 (float)iVar1 / (float)param_3 + (float)local_60,10);
          lVar3 = (longdouble)local_64;
          local_64 = (float)(lVar11 + lVar3);
          *(float *)(*(int *)(this + 0x14) + iVar10 * 4) = (float)(lVar11 + lVar3);
          iVar10 = iVar10 + 1;
          iVar9 = iVar1;
        } while (iVar1 < param_3);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

