/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BSpline::constructFromEP
 * Entry: 00300dbc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003013dc) */
/* WARNING: Removing unreachable block (ram,0x00300fc8) */
/* WARNING: Removing unreachable block (ram,0x00300fcc) */
/* WARNING: Removing unreachable block (ram,0x00300f48) */
/* WARNING: Removing unreachable block (ram,0x00300f4c) */
/* WARNING: Removing unreachable block (ram,0x00301048) */
/* WARNING: Removing unreachable block (ram,0x0030104c) */
/* WARNING: Removing unreachable block (ram,0x003013e0) */
/* dice::ref2::geom::BSpline::constructFromEP(int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, int, __bool8) */

void __thiscall
dice::ref2::geom::BSpline::constructFromEP
          (undefined8 param_1_00,int param_1,uint *param_2,uint param_3,BSpline param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  BSpline *this;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  int iVar12;
  float *pfVar13;
  float **ppfVar14;
  int iVar15;
  void *pvVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  ulonglong uVar23;
  float *pfVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  undefined4 local_18c;
  undefined4 local_188;
  uint local_184;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float *local_d8;
  int local_d4;
  undefined4 local_d0;
  float *local_cc;
  int local_c8;
  undefined4 local_c4;
  float *local_c0;
  int local_bc;
  undefined4 local_b8;
  float *local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  
  this = (BSpline *)FUN_007a44c0();
  *(int *)(this + 4) = param_1;
  local_a8 = 0x43300000;
  local_a0 = 0x43300000;
  this[0x18] = param_5;
  if (param_1 == 1) {
    if ((ulonglong)param_2[1] < 2) {
      uVar9 = 0;
      goto LAB_00301588;
    }
    uVar23 = (ulonglong)param_2[1] - 1;
    lVar10 = (uVar23 & 0x3fffffff) * 4 - uVar23;
    *(int *)(this + 8) = (int)lVar10;
    uVar11 = ___cxa_vec_new(lVar10,0xc,4,Polynom::Polynom,Polynom::~Polynom);
    iVar18 = 0;
    uVar1 = *param_2;
    *(undefined4 *)(this + 0x10) = uVar11;
    iVar17 = 0;
    local_98 = 0;
    uVar9 = 0;
    iVar19 = 0xc;
    for (iVar15 = 0; iVar15 < (int)uVar23; iVar15 = iVar15 + 1) {
      iVar7 = (iVar15 + 1) * 0xc;
      iVar12 = uVar1 + iVar7;
      fVar2 = *(float *)(uVar1 + iVar18 + 4);
      fVar3 = *(float *)(uVar1 + iVar18 + 8);
      local_e4 = *(float *)(uVar1 + iVar7) - *(float *)(uVar1 + iVar18);
      dVar32 = (double)*(float *)(uVar1 + iVar18);
      fVar5 = *(float *)(iVar12 + 4) - fVar2;
      fVar6 = *(float *)(iVar12 + 8) - fVar3;
      dVar28 = (double)local_e4;
      local_d8 = (float *)0x0;
      local_d4 = 0;
      local_d0 = 0;
      local_1a0 = local_1a0 & 0xffffff;
      local_e0 = fVar5;
      local_dc = fVar6;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_d8,2,local_1a0)
      ;
      *local_d8 = (float)dVar32;
      local_d8[1] = (float)dVar28;
      if ((float **)(*(int *)(this + 0x10) + iVar17) != &local_d8) {
        local_190 = local_190 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  ((float **)(*(int *)(this + 0x10) + iVar17),local_d8,local_d8 + local_d4,local_190
                  );
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_d8);
      local_cc = (float *)0x0;
      dVar28 = (double)fVar5;
      local_c8 = 0;
      dVar32 = (double)fVar2;
      local_c4 = 0;
      local_19c = local_19c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_cc,2,local_19c)
      ;
      *local_cc = (float)dVar32;
      local_cc[1] = (float)dVar28;
      if ((float **)(*(int *)(this + 0x10) + iVar19) != &local_cc) {
        local_18c = CONCAT13((char)uVar9,local_18c._1_3_);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>
                  ((float **)(*(int *)(this + 0x10) + iVar19),local_cc,local_cc + local_c8,local_18c
                  );
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_cc);
      local_c0 = (float *)0x0;
      dVar28 = (double)fVar6;
      local_bc = 0;
      dVar32 = (double)fVar3;
      local_b8 = 0;
      local_198 = local_198 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_c0,2,local_198)
      ;
      *local_c0 = (float)dVar32;
      local_c0[1] = (float)dVar28;
      ppfVar14 = (float **)(*(int *)(this + 0x10) + iVar19 + 0xc);
      if (ppfVar14 != &local_c0) {
        local_188 = CONCAT13((char)local_98,local_188._1_3_);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
        assign<unsigned_long_const*>(ppfVar14,local_c0,local_c0 + local_bc,local_188);
      }
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_c0);
      iVar17 = iVar17 + 0x24;
      iVar19 = iVar19 + 0x24;
      iVar18 = iVar18 + 0xc;
    }
  }
  else {
    if (param_1 != 3) {
      uVar9 = 0;
      goto LAB_00301588;
    }
    if ((ulonglong)param_2[1] < 2) {
      uVar9 = 0;
      goto LAB_00301588;
    }
    uVar25 = (ulonglong)param_2[1] - 1;
    lVar10 = (uVar25 & 0x3fffffff) * 4 - uVar25;
    *(int *)(this + 8) = (int)lVar10;
    uVar11 = ___cxa_vec_new(lVar10,0xc,4,Polynom::Polynom,Polynom::~Polynom);
    *(undefined4 *)(this + 0x10) = uVar11;
    pfVar13 = (float *)___cxa_vec_new(param_2[1],0xc,0,Vec3::Vec3,0);
    uVar1 = param_2[1];
    uVar23 = (ulonglong)uVar1;
    iVar15 = 0;
    iVar17 = 0;
    pfVar8 = pfVar13;
    if (0 < (int)uVar1) {
      do {
        if (iVar15 == 0) {
          uVar4 = *param_2;
          fVar2 = *(float *)(uVar4 + iVar17 + 4);
          fVar3 = *(float *)(uVar4 + 0x10);
          fVar5 = *(float *)(uVar4 + iVar17 + 8);
          fVar6 = *(float *)(uVar4 + 0x14);
          *pfVar8 = *(float *)(uVar4 + 0xc) - *(float *)(uVar4 + iVar17);
          pfVar8[1] = fVar3 - fVar2;
          pfVar8[2] = fVar6 - fVar5;
        }
        else if (iVar15 + 1 < (int)uVar1) {
          uVar4 = *param_2;
          pfVar20 = (float *)(uVar4 + (iVar15 + 1) * 0xc);
          fVar2 = *(float *)(uVar4 + iVar17 + 4);
          fVar3 = pfVar20[1];
          fVar5 = *(float *)(uVar4 + iVar17 + 8);
          fVar6 = pfVar20[2];
          *pfVar8 = *pfVar20 - *(float *)(uVar4 + iVar17);
          pfVar8[1] = fVar3 - fVar2;
          pfVar8[2] = fVar6 - fVar5;
        }
        else {
          uVar4 = *param_2;
          iVar18 = (iVar15 + -1) * 0xc;
          iVar19 = uVar4 + iVar18;
          pfVar20 = (float *)(uVar4 + iVar17);
          fVar2 = *(float *)(iVar19 + 4);
          fVar3 = pfVar20[1];
          fVar5 = *(float *)(iVar19 + 8);
          fVar6 = pfVar20[2];
          *pfVar8 = *pfVar20 - *(float *)(uVar4 + iVar18);
          pfVar8[1] = fVar3 - fVar2;
          pfVar8[2] = fVar6 - fVar5;
        }
        pfVar8 = pfVar8 + 3;
        iVar15 = iVar15 + 1;
        iVar17 = iVar17 + 0xc;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    uVar23 = (ulonglong)*param_2;
    dVar28 = 2.0;
    iVar15 = 0;
    dVar32 = 3.0;
    dVar26 = -3.0;
    iVar18 = 0;
    pfVar8 = pfVar13;
    for (iVar17 = 0; iVar17 < (int)uVar25; iVar17 = iVar17 + 1) {
      local_fc = *pfVar8;
      iVar12 = (iVar17 + 1) * 0xc;
      local_f8 = pfVar8[1];
      local_f4 = pfVar8[2];
      local_f0 = pfVar8[3];
      iVar7 = (int)uVar23;
      iVar19 = iVar7 + iVar12;
      local_108 = *(float *)(iVar7 + iVar12);
      local_114 = *(float *)(iVar7 + iVar18);
      pfVar24 = &local_108;
      local_110 = *(undefined4 *)(iVar7 + iVar18 + 4);
      pfVar22 = &local_114;
      local_10c = *(undefined4 *)(iVar7 + iVar18 + 8);
      local_104 = *(undefined4 *)(iVar19 + 4);
      pfVar21 = &local_fc;
      local_100 = *(undefined4 *)(iVar19 + 8);
      pfVar20 = &local_f0;
      local_ec = pfVar8[4];
      local_e8 = pfVar8[5];
      iVar19 = 0;
      do {
        dVar30 = (double)*pfVar22;
        dVar31 = (double)*pfVar21;
        local_b4 = (float *)0x0;
        local_b0 = 0;
        local_ac = 0;
        local_194 = local_194 & 0xffffff;
        dVar29 = (double)(*pfVar20 +
                         (float)(dVar31 + (double)(float)(dVar28 * dVar30 -
                                                         (double)(float)(dVar28 * (double)*pfVar24))
                                ));
        dVar27 = (double)(-(float)(dVar28 * dVar31 -
                                  (double)(float)(dVar26 * dVar30 +
                                                 (double)(float)(dVar32 * (double)*pfVar24))) -
                         *pfVar20);
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                  (&local_b4,4,local_194);
        *local_b4 = (float)dVar30;
        local_b4[1] = (float)dVar31;
        local_b4[2] = (float)dVar27;
        local_b4[3] = (float)dVar29;
        ppfVar14 = (float **)(*(int *)(this + 0x10) + (iVar19 + iVar15) * 0xc);
        if (ppfVar14 != &local_b4) {
          local_184 = local_184 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::
          assign<unsigned_long_const*>(ppfVar14,local_b4,local_b4 + local_b0,local_184);
        }
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                  ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_b4);
        iVar19 = iVar19 + 1;
        pfVar24 = pfVar24 + 1;
        pfVar22 = pfVar22 + 1;
        pfVar21 = pfVar21 + 1;
        pfVar20 = pfVar20 + 1;
      } while (iVar19 < 3);
      pfVar8 = pfVar8 + 3;
      iVar15 = iVar15 + 3;
      iVar18 = iVar18 + 0xc;
    }
    operator_delete__(pfVar13);
  }
  *(uint *)(this + 0xc) = param_3;
  iVar15 = getSampleCount(this);
  pvVar16 = operator_new__(iVar15 << 2);
  *(void **)(this + 0x14) = pvVar16;
  dVar28 = 0.0;
  dVar32 = 4503601774854144.0;
  uVar23 = 0;
  for (iVar15 = 0; iVar17 = (**(code **)(*(int *)this + 0x1c))(this), iVar15 < iVar17;
      iVar15 = iVar15 + 1) {
    lVar10 = (uVar23 & 0x3fffffff) << 2;
    for (iVar17 = 0; iVar17 < (int)param_3; iVar17 = iVar17 + 1) {
      uStack_a4 = iVar17 + 1U ^ 0x80000000;
      uStack_9c = param_3 ^ 0x80000000;
      dVar26 = (double)computeLength((int)this,
                                     (float)((double)(CONCAT44(local_a8,iVar15) ^ 0x80000000) -
                                            dVar32) +
                                     (float)((double)(CONCAT44(local_a0,iVar17) ^ 0x80000000) -
                                            dVar32) /
                                     (float)((double)(CONCAT44(local_a8,param_3) ^ 0x80000000) -
                                            dVar32),
                                     (float)((double)(CONCAT44(local_a0,iVar15) ^ 0x80000000) -
                                            dVar32) +
                                     (float)((double)(CONCAT44(local_a8,iVar17 + 1U) ^ 0x80000000) -
                                            dVar32) /
                                     (float)((double)(CONCAT44(local_a0,param_3) ^ 0x80000000) -
                                            dVar32),iVar15);
      dVar26 = dVar28 + dVar26;
      dVar28 = (double)(float)dVar26;
      uVar23 = uVar23 + 1;
      *(float *)(*(int *)(this + 0x14) + (int)lVar10) = (float)dVar26;
      lVar10 = lVar10 + 4;
    }
  }
  uVar9 = 1;
LAB_00301588:
  FUN_007a450c(uVar9);
  return;
}


