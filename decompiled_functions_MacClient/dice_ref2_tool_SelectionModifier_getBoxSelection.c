/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier::getBoxSelection
 * Entry: 001e2448
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier::getBoxSelection(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::SelectionModifier::getBoxSelection
          (SelectionModifier *this,list *param_1,IRenderView *param_2)

{
  float fVar1;
  int iVar2;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar3;
  float *pfVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  uint local_210;
  undefined1 auStack_20c [4];
  undefined4 local_208;
  int local_204;
  undefined1 auStack_200 [4];
  int local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  int *local_1ec;
  int local_1e8;
  undefined4 local_1e4;
  uint local_1e0;
  uint local_1dc;
  undefined4 local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168 [13];
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  BaseMatrix4<float> aBStack_b8 [184];
  
  lVar9 = (longlong)(int)param_2;
  lVar7 = (longlong)(int)param_1;
  iVar4 = FUN_007a44c0(this);
  dVar17 = (double)*(float *)(iVar4 + 0x10);
  dVar12 = (double)*(float *)(iVar4 + 8);
  dVar15 = dVar17;
  if (dVar12 < dVar17) {
    dVar15 = dVar12;
  }
  dVar16 = (double)*(float *)(iVar4 + 0x14);
  dVar11 = (double)*(float *)(iVar4 + 0xc);
  dVar18 = dVar16;
  if (dVar11 < dVar16) {
    dVar18 = dVar11;
  }
  if (dVar12 < dVar17) {
    dVar12 = dVar17;
  }
  if (dVar11 < dVar16) {
    dVar11 = dVar16;
  }
  piVar8 = (int *)lVar9;
  local_168[0] = 0.0;
  local_168[1] = 0.0;
  local_168[2] = 0.0;
  local_168[3] = 0.0;
  local_168[4] = 0.0;
  local_168[5] = 0.0;
  local_1f8 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_168[6] = 0.0;
  local_168[7] = 0.0;
  local_168[8] = 0.0;
  local_168[9] = 0.0;
  local_168[10] = 0.0;
  local_168[0xb] = 0.0;
  puVar5 = (undefined8 *)(**(code **)(*piVar8 + 0x60))(lVar9);
  local_f8 = *puVar5;
  local_f0 = puVar5[1];
  local_e8 = puVar5[2];
  local_e0 = puVar5[3];
  local_d8 = puVar5[4];
  local_d0 = puVar5[5];
  local_c8 = puVar5[6];
  local_c0 = puVar5[7];
  BaseMatrix4<float>::BaseMatrix4(aBStack_b8,(BaseMatrix4 *)&local_f8);
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_f8,(BaseMatrix4 *)aBStack_b8);
  local_1f8 = local_c8._0_4_ + local_d8._0_4_ * 0.0 + local_f8._0_4_ * 0.0 + local_e8._0_4_ * 0.0;
  local_1f4 = local_c8._4_4_ + local_d8._4_4_ * 0.0 + local_f8._4_4_ * 0.0 + local_e8._4_4_ * 0.0;
  local_1f0 = local_c0._0_4_ + local_d0._0_4_ * 0.0 + local_f0._0_4_ * 0.0 + local_e0._0_4_ * 0.0;
  get3DPos((float)dVar15,(float)dVar18,(IRenderView *)&local_1d4);
  local_168[0] = local_c8._0_4_ +
                 local_d8._0_4_ * local_1cc +
                 local_f8._0_4_ * local_1d4 + local_e8._0_4_ * local_1d0;
  local_168[1] = local_c8._4_4_ +
                 local_d8._4_4_ * local_1cc +
                 local_f8._4_4_ * local_1d4 + local_e8._4_4_ * local_1d0;
  local_168[2] = local_c0._0_4_ +
                 local_d0._0_4_ * local_1cc +
                 local_f0._0_4_ * local_1d4 + local_e0._0_4_ * local_1d0;
  get3DPos((float)dVar12,(float)dVar11,(IRenderView *)&local_1c8);
  pfVar6 = local_168 + 0xc;
  local_1bc = local_f8._0_4_;
  uVar10 = 0;
  local_1b8 = local_f8._4_4_;
  local_1ac = local_e8._4_4_;
  local_1b0 = local_e8._0_4_;
  local_1b4 = local_f0._0_4_;
  local_1a8 = local_e0._0_4_;
  local_168[3] = local_c8._0_4_ +
                 local_d8._0_4_ * local_1c0 +
                 local_f8._0_4_ * local_1c8 + local_e8._0_4_ * local_1c4;
  local_168[4] = local_c8._4_4_ +
                 local_d8._4_4_ * local_1c0 +
                 local_f8._4_4_ * local_1c8 + local_e8._4_4_ * local_1c4;
  dVar11 = (double)local_1f4;
  local_168[5] = local_c0._0_4_ +
                 local_d0._0_4_ * local_1c0 +
                 local_f0._0_4_ * local_1c8 + local_e0._0_4_ * local_1c4;
  dVar18 = (double)local_1f0;
  dVar12 = 1.1920928955078125e-07;
  local_168[6] = local_f8._0_4_;
  dVar16 = (double)local_1f8;
  local_168[7] = local_f8._4_4_;
  dVar15 = 1.0;
  local_168[8] = local_f0._0_4_;
  dVar17 = 0.0;
  local_168[9] = local_e8._0_4_;
  local_168[10] = local_e8._4_4_;
  local_168[0xb] = local_e0._0_4_;
  do {
    iVar4 = (int)uVar10 / 2;
    iVar2 = (uVar10 & 1 ^ -((int)uVar10 >> 0x1f)) + ((int)uVar10 >> 0x1f);
    local_18c = (float)((double)local_168[iVar4 * 3] - dVar16);
    local_188 = (float)((double)local_168[iVar4 * 3 + 1] - dVar11);
    local_184 = (float)((double)local_168[iVar4 * 3 + 2] - dVar18);
    local_198 = local_188 * local_168[iVar2 * 3 + 8] - local_184 * local_168[iVar2 * 3 + 7];
    local_194 = local_184 * local_168[iVar2 * 3 + 6] - local_18c * local_168[iVar2 * 3 + 8];
    local_190 = local_18c * local_168[iVar2 * 3 + 7] - local_188 * local_168[iVar2 * 3 + 6];
    if (iVar2 == iVar4) {
      local_19c = 1.0;
    }
    else {
      local_19c = -1.0;
    }
    local_19c = local_190 * local_19c;
    if (iVar2 == iVar4) {
      local_1a0 = 1.0;
    }
    else {
      local_1a0 = -1.0;
    }
    local_1a0 = local_194 * local_1a0;
    if (iVar2 == iVar4) {
      local_1a4 = 1.0;
    }
    else {
      local_1a4 = -1.0;
    }
    local_1a4 = local_198 * local_1a4;
    *pfVar6 = local_1a4;
    pfVar6[1] = local_1a0;
    pfVar6[2] = local_19c;
    dVar14 = (double)(pfVar6[2] * pfVar6[2] + *pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1]);
    local_174 = local_198;
    local_170 = local_194;
    local_16c = local_190;
    dVar13 = (double)_fabs((double)(float)(dVar14 - dVar15));
    if (dVar12 <= (double)(float)dVar13) {
      dVar13 = (double)_fabs(dVar14);
      if (dVar12 <= (double)(float)dVar13) {
        dVar13 = (double)_sqrt(dVar14);
        fVar1 = (float)(dVar15 / (double)(float)dVar13);
        *pfVar6 = *pfVar6 * fVar1;
        pfVar6[1] = pfVar6[1] * fVar1;
        pfVar6[2] = pfVar6[2] * fVar1;
      }
      else {
        *pfVar6 = (float)dVar17;
        pfVar6[1] = (float)dVar17;
        pfVar6[2] = (float)dVar17;
      }
    }
    uVar10 = uVar10 + 1;
    pfVar6[3] = (float)dVar17;
    pfVar6 = pfVar6 + 4;
  } while ((int)uVar10 < 4);
  iVar4 = (int)lVar7;
  local_204 = iVar4 + 4;
  local_208 = *(undefined4 *)(iVar4 + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20c,lVar7,&local_208,&local_204);
  local_1ec = (int *)0x0;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1dc = 0;
  local_1d8 = 0;
  uVar3 = (**(code **)(*piVar8 + 0x6c))(lVar9);
  (**(code **)(*world::objectManager + 0x3c))(0,world::objectManager,uVar3,&local_1ec,0,0);
  uVar3 = (**(code **)(*piVar8 + 0x6c))(lVar9);
  (**(code **)(*world::objectManager + 0x40))(0,world::objectManager,uVar3,&local_1e0,0,0);
  lVar9 = 0;
  for (uVar10 = 0; uVar10 < local_1dc; uVar10 = uVar10 + 1) {
    local_210 = local_210 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_1ec,(ulonglong)local_1e0 + lVar9,local_210);
    lVar9 = lVar9 + 4;
  }
  dVar12 = 2.0;
  dVar15 = -2.0;
  for (piVar8 = local_1ec; piVar8 != local_1ec + local_1e8; piVar8 = piVar8 + 1) {
    if (((int *)*piVar8)[0x14] == 0) {
      pfVar6 = (float *)(**(code **)(*(int *)*piVar8 + 0x30))();
      local_17c = local_1f4;
      local_180 = local_1f8;
      dVar16 = (double)(pfVar6[1] - local_1f4);
      local_178 = local_1f0;
      dVar18 = (double)(*pfVar6 - local_1f8);
      dVar11 = (double)(pfVar6[2] - local_1f0);
      dVar17 = (double)_sqrt((double)(float)(dVar11 * dVar11 +
                                            (double)(float)(dVar18 * dVar18 +
                                                           (double)(float)(dVar16 * dVar16))));
      if (dVar12 < (double)(float)dVar17) {
        iVar2 = 0;
        if ((((dVar15 <= (double)(local_12c +
                                 (float)(dVar11 * (double)local_130 +
                                        (double)(float)(dVar18 * (double)local_168[0xc] +
                                                       (double)(float)(dVar16 * (double)local_134)))
                                 )) &&
             (iVar2 = 1,
             dVar15 <= (double)(local_11c +
                               (float)(dVar11 * (double)local_120 +
                                      (double)(float)(dVar18 * (double)local_128 +
                                                     (double)(float)(dVar16 * (double)local_124)))))
             ) && (iVar2 = 2,
                  dVar15 <= (double)(local_10c +
                                    (float)(dVar11 * (double)local_110 +
                                           (double)(float)(dVar18 * (double)local_118 +
                                                          (double)(float)(dVar16 * (double)local_114
                                                                         )))))) &&
           (iVar2 = 3,
           dVar15 <= (double)(local_fc +
                             (float)(dVar11 * (double)local_100 +
                                    (double)(float)(dVar18 * (double)local_108 +
                                                   (double)(float)(dVar16 * (double)local_104))))))
        {
          iVar2 = 4;
        }
        if (iVar2 == 4) {
          local_1fc = iVar4 + 4;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_200,lVar7,&local_1fc,piVar8);
        }
      }
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1e0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1ec);
  FUN_007a450c();
  return;
}


