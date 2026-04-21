// Original: constructFromEP
// Cleaned: constructFromEP
// Address: 0x0838FB90


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BSpline::constructFromEP(int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, int, bool) */

undefined4 __thiscall
dice::ref2::geom::BSpline::constructFromEP
          (BSpline *this,int param_1,vector *param_2,int param_3,bool param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longdouble lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  vector<float,std::allocator<float>> *this_00;
  int iVar16;
  int iVar17;
  longdouble lVar18;
  int local_b8;
  float local_b0;
  int local_ac;
  float local_8c;
  float local_88;
  float local_84 [6];
  float *local_6c;
  float local_68;
  float local_64;
  float *local_5c;
  float local_58;
  float local_54;
  float local_4c [4];
  float local_3c [4];
  float *local_2c;
  float local_28;
  float local_24;
  
  *(int *)(this + 4) = param_1;
  this[0x18] = (BSpline)param_4;
  if (param_1 == 1) {
    uVar6 = (*(int *)(param_2 + 4) - *(int *)param_2 >> 2) * -0x55555555;
    if (uVar6 < 2) {
      return 0;
    }
    iVar13 = uVar6 - 1;
    iVar16 = iVar13 * 3;
    *(int *)(this + 8) = iVar16;
    piVar9 = operator_new__(iVar13 * 0x24 + 4);
    *piVar9 = iVar16;
    piVar10 = piVar9 + 1;
    while (iVar16 = iVar16 + -1, iVar16 != -1) {
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = 0;
      piVar10 = piVar10 + 3;
    }
    *(int **)(this + 0x10) = piVar9 + 1;
    iVar16 = 0;
    if (0 < iVar13) {
      do {
        pfVar11 = (float *)(iVar16 * 0xc + *(int *)param_2);
        iVar17 = iVar16 * 0x24;
        pfVar15 = (float *)*pfVar11;
        local_28 = pfVar11[1];
        local_24 = pfVar11[2];
        iVar16 = iVar16 + 1;
        pfVar11 = (float *)(iVar16 * 0xc + *(int *)param_2);
        local_3c[0] = *pfVar11;
        local_3c[1] = pfVar11[1];
        fVar1 = local_3c[0] - (float)pfVar15;
        local_3c[2] = pfVar11[2];
        local_4c[1] = local_3c[1] - local_28;
        local_4c[2] = local_3c[2] - local_24;
        iVar14 = *(int *)(this + 0x10);
        local_5c = (float *)0x0;
        local_58 = 0.0;
        local_54 = 0.0;
        local_84[1] = 0.0;
        local_4c[0] = fVar1;
        local_2c = pfVar15;
        std::vector<float,std::allocator<float>>::_M_fill_insert
                  ((vector<float,std::allocator<float>> *)&local_5c,0,2,local_84 + 1);
        *local_5c = (float)pfVar15;
        local_5c[1] = fVar1;
        std::vector<float,std::allocator<float>>::operator=
                  ((vector<float,std::allocator<float>> *)(iVar14 + iVar17),(vector *)&local_5c);
        std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                  (local_5c,(int)local_54 - (int)local_5c >> 2);
        fVar2 = local_28;
        fVar1 = local_4c[1];
        iVar14 = *(int *)(this + 0x10);
        local_6c = (float *)0x0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_84[0] = 0.0;
        std::vector<float,std::allocator<float>>::resize
                  ((vector<float,std::allocator<float>> *)&local_6c,2,local_84);
        local_6c[1] = fVar1;
        *local_6c = fVar2;
        std::vector<float,std::allocator<float>>::operator=
                  ((vector<float,std::allocator<float>> *)(iVar14 + iVar17 + 0xc),
                   (vector *)&local_6c);
        std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                  (local_6c,(int)local_64 - (int)local_6c >> 2);
        fVar2 = local_24;
        fVar1 = local_4c[2];
        iVar14 = *(int *)(this + 0x10);
        local_6c = (float *)0x0;
        local_68 = 0.0;
        local_64 = 0.0;
        local_88 = 0.0;
        std::vector<float,std::allocator<float>>::resize
                  ((vector<float,std::allocator<float>> *)&local_6c,2,&local_88);
        *local_6c = fVar2;
        local_6c[1] = fVar1;
        std::vector<float,std::allocator<float>>::operator=
                  ((vector<float,std::allocator<float>> *)(iVar17 + iVar14 + 0x18),
                   (vector *)&local_6c);
        std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                  (local_6c,(int)local_64 - (int)local_6c >> 2);
      } while (iVar16 < iVar13);
    }
  }
  else {
    if (param_1 != 3) {
      return 0;
    }
    uVar6 = (*(int *)(param_2 + 4) - *(int *)param_2 >> 2) * -0x55555555;
    if (uVar6 < 2) {
      return 0;
    }
    iVar13 = uVar6 - 1;
    iVar16 = iVar13 * 3;
    *(int *)(this + 8) = iVar16;
    piVar9 = operator_new__(iVar13 * 0x24 + 4);
    *piVar9 = iVar16;
    piVar10 = piVar9 + 1;
    while (iVar16 = iVar16 + -1, iVar16 != -1) {
      *piVar10 = 0;
      piVar10[1] = 0;
      piVar10[2] = 0;
      piVar10 = piVar10 + 3;
    }
    *(int **)(this + 0x10) = piVar9 + 1;
    iVar14 = *(int *)(param_2 + 4) - *(int *)param_2 >> 2;
    iVar16 = iVar14 * -0x55555555;
    pfVar11 = operator_new__(iVar14 * 4);
    pfVar15 = pfVar11;
    while (iVar16 = iVar16 + -1, iVar16 != -1) {
      *pfVar15 = 0.0;
      pfVar15[1] = 0.0;
      pfVar15[2] = 0.0;
      pfVar15 = pfVar15 + 3;
    }
    local_b8 = 0;
    while( true ) {
      pfVar15 = *(float **)param_2;
      iVar16 = (*(int *)(param_2 + 4) - (int)pfVar15 >> 2) * -0x55555555;
      if (iVar16 <= local_b8) break;
      if (local_b8 == 0) {
        local_6c = (float *)*pfVar15;
        local_68 = pfVar15[1];
        local_64 = pfVar15[2];
        iVar16 = *(int *)param_2;
        local_5c = *(float **)(iVar16 + 0xc);
        local_58 = *(float *)(iVar16 + 0x10);
        local_54 = *(float *)(iVar16 + 0x14);
        local_4c[0] = (float)local_5c - (float)local_6c;
        local_4c[1] = local_58 - local_68;
        local_4c[2] = local_54 - local_64;
        *pfVar11 = local_4c[0];
        pfVar11[1] = local_4c[1];
        pfVar11[2] = local_4c[2];
        local_b8 = 1;
      }
      else {
        iVar14 = local_b8 + 1;
        if (iVar14 < iVar16) {
          pfVar15 = pfVar15 + local_b8 * 3;
          local_6c = (float *)*pfVar15;
          local_68 = pfVar15[1];
          local_64 = pfVar15[2];
          pfVar15 = (float *)(iVar14 * 0xc + *(int *)param_2);
          local_5c = (float *)*pfVar15;
          local_58 = pfVar15[1];
          local_54 = pfVar15[2];
        }
        else {
          pfVar15 = pfVar15 + local_b8 * 3 + -3;
          local_6c = (float *)*pfVar15;
          local_68 = pfVar15[1];
          local_64 = pfVar15[2];
          pfVar15 = (float *)(*(int *)param_2 + local_b8 * 0xc);
          local_5c = (float *)*pfVar15;
          local_58 = pfVar15[1];
          local_54 = pfVar15[2];
        }
        local_4c[0] = (float)local_5c - (float)local_6c;
        local_4c[1] = local_58 - local_68;
        local_4c[2] = local_54 - local_64;
        pfVar15 = pfVar11 + local_b8 * 3;
        *pfVar15 = local_4c[0];
        pfVar15[1] = local_4c[1];
        pfVar15[2] = local_4c[2];
        local_b8 = iVar14;
      }
    }
    iVar16 = 0;
    if (0 < iVar13) {
      while( true ) {
        iVar17 = 0;
        pfVar15 = pfVar15 + iVar16 * 3;
        local_6c = (float *)*pfVar15;
        local_68 = pfVar15[1];
        local_64 = pfVar15[2];
        iVar14 = iVar16 + 1;
        pfVar15 = (float *)(iVar14 * 0xc + *(int *)param_2);
        local_5c = (float *)*pfVar15;
        local_58 = pfVar15[1];
        local_54 = pfVar15[2];
        local_4c[0] = pfVar11[iVar16 * 3];
        local_4c[1] = pfVar11[iVar16 * 3 + 1];
        local_4c[2] = pfVar11[iVar16 * 3 + 2];
        local_3c[0] = pfVar11[iVar16 * 3 + 3];
        local_3c[1] = pfVar11[iVar16 * 3 + 4];
        local_3c[2] = pfVar11[iVar16 * 3 + 5];
        local_ac = 2;
        iVar16 = iVar16 * 0x24;
        do {
          fVar1 = *(float *)((int)&local_6c + iVar17);
          fVar2 = *(float *)((int)&local_5c + iVar17);
          fVar7 = fVar1 * _DAT_086869fc;
          fVar3 = *(float *)((int)local_4c + iVar17);
          fVar8 = fVar2 * _DAT_08674bc8;
          fVar4 = *(float *)((int)local_3c + iVar17);
          iVar17 = iVar17 + 4;
          this_00 = (vector<float,std::allocator<float>> *)(*(int *)(this + 0x10) + iVar16);
          iVar16 = iVar16 + 0xc;
          local_2c = (float *)0x0;
          local_28 = 0.0;
          local_24 = 0.0;
          local_8c = 0.0;
          std::vector<float,std::allocator<float>>::resize
                    ((vector<float,std::allocator<float>> *)&local_2c,4,&local_8c);
          *local_2c = fVar1;
          local_2c[1] = fVar3;
          local_2c[2] = ((fVar7 + fVar8) - (fVar3 + fVar3)) - fVar4;
          local_2c[3] = fVar4 + ((fVar1 + fVar1) - (fVar2 + fVar2)) + fVar3;
          std::vector<float,std::allocator<float>>::operator=(this_00,(vector *)&local_2c);
          std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                    (local_2c,(int)local_24 - (int)local_2c >> 2);
          local_ac = local_ac + -1;
        } while (-1 < local_ac);
        if (iVar13 <= iVar14) break;
        pfVar15 = *(float **)param_2;
        iVar16 = iVar14;
      }
    }
    if (pfVar11 != (float *)0x0) {
      operator_delete__(pfVar11);
    }
  }
  iVar13 = 0;
  *(int *)(this + 0xc) = param_3;
  iVar16 = getSampleCount(this);
  pvVar12 = operator_new__(iVar16 << 2);
  *(void **)(this + 0x14) = pvVar12;
  local_b0 = 0.0;
  for (iVar16 = 0; iVar14 = (**(code **)(*(int *)this + 0x1c))(this), iVar16 < iVar14;
      iVar16 = iVar16 + 1) {
    if (0 < param_3) {
      iVar14 = 0;
      do {
        iVar17 = iVar14 + 1;
        lVar18 = (longdouble)
                 computeLength(this,iVar16,(float)iVar14 / (float)param_3 + (float)iVar16,
                               (float)iVar17 / (float)param_3 + (float)iVar16,10);
        lVar5 = (longdouble)local_b0;
        local_b0 = (float)(lVar18 + lVar5);
        *(float *)(*(int *)(this + 0x14) + iVar13 * 4) = (float)(lVar18 + lVar5);
        iVar13 = iVar13 + 1;
        iVar14 = iVar17;
      } while (iVar17 < param_3);
    }
  }
  return 1;
}

