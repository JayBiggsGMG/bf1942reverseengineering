/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::SelectionModifier2::getBoxSelection
 * Entry: 001ee200
 * Naming: semantic
 */


/* dice::ref2::tool::SelectionModifier2::getBoxSelection(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::SelectionModifier2::getBoxSelection
          (SelectionModifier2 *this,list *param_1,IRenderView *param_2)

{
  float fVar1;
  int iVar2;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar3;
  float *pfVar6;
  longlong lVar7;
  longlong lVar8;
  int *piVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auStack_1f0 [4];
  undefined4 local_1ec;
  int local_1e8;
  undefined1 auStack_1e4 [4];
  int local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  int *local_1d0;
  int local_1cc;
  undefined4 local_1c8;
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
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158 [13];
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
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  BaseMatrix4<float> aBStack_a8 [168];
  
  lVar8 = (longlong)(int)param_2;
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
  local_158[0] = 0.0;
  local_158[1] = 0.0;
  local_158[2] = 0.0;
  local_158[3] = 0.0;
  local_158[4] = 0.0;
  local_158[5] = 0.0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1d4 = 0.0;
  local_158[6] = 0.0;
  local_158[7] = 0.0;
  local_158[8] = 0.0;
  local_158[9] = 0.0;
  local_158[10] = 0.0;
  local_158[0xb] = 0.0;
  puVar5 = (undefined8 *)(**(code **)(*(int *)lVar8 + 0x60))(lVar8);
  local_e8 = *puVar5;
  local_e0 = puVar5[1];
  local_d8 = puVar5[2];
  local_d0 = puVar5[3];
  local_c8 = puVar5[4];
  local_c0 = puVar5[5];
  local_b8 = puVar5[6];
  local_b0 = puVar5[7];
  BaseMatrix4<float>::BaseMatrix4(aBStack_a8,(BaseMatrix4 *)&local_e8);
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_e8,(BaseMatrix4 *)aBStack_a8);
  local_1dc = local_b8._0_4_ + local_c8._0_4_ * 0.0 + local_e8._0_4_ * 0.0 + local_d8._0_4_ * 0.0;
  local_1d8 = local_b8._4_4_ + local_c8._4_4_ * 0.0 + local_e8._4_4_ * 0.0 + local_d8._4_4_ * 0.0;
  local_1d4 = local_b0._0_4_ + local_c0._0_4_ * 0.0 + local_e0._0_4_ * 0.0 + local_d0._0_4_ * 0.0;
  get3DPos((float)dVar15,(float)dVar18,(IRenderView *)&local_1c4);
  local_158[0] = local_b8._0_4_ +
                 local_c8._0_4_ * local_1bc +
                 local_e8._0_4_ * local_1c4 + local_d8._0_4_ * local_1c0;
  local_158[1] = local_b8._4_4_ +
                 local_c8._4_4_ * local_1bc +
                 local_e8._4_4_ * local_1c4 + local_d8._4_4_ * local_1c0;
  local_158[2] = local_b0._0_4_ +
                 local_c0._0_4_ * local_1bc +
                 local_e0._0_4_ * local_1c4 + local_d0._0_4_ * local_1c0;
  get3DPos((float)dVar12,(float)dVar11,(IRenderView *)&local_1b8);
  pfVar6 = local_158 + 0xc;
  local_1ac = local_e8._0_4_;
  uVar10 = 0;
  local_1a8 = local_e8._4_4_;
  local_19c = local_d8._4_4_;
  local_1a0 = local_d8._0_4_;
  local_1a4 = local_e0._0_4_;
  local_198 = local_d0._0_4_;
  local_158[3] = local_b8._0_4_ +
                 local_c8._0_4_ * local_1b0 +
                 local_e8._0_4_ * local_1b8 + local_d8._0_4_ * local_1b4;
  local_158[4] = local_b8._4_4_ +
                 local_c8._4_4_ * local_1b0 +
                 local_e8._4_4_ * local_1b8 + local_d8._4_4_ * local_1b4;
  dVar11 = (double)local_1d8;
  local_158[5] = local_b0._0_4_ +
                 local_c0._0_4_ * local_1b0 +
                 local_e0._0_4_ * local_1b8 + local_d0._0_4_ * local_1b4;
  dVar18 = (double)local_1d4;
  dVar12 = 1.1920928955078125e-07;
  local_158[6] = local_e8._0_4_;
  dVar16 = (double)local_1dc;
  local_158[7] = local_e8._4_4_;
  dVar15 = 1.0;
  local_158[8] = local_e0._0_4_;
  dVar17 = 0.0;
  local_158[9] = local_d8._0_4_;
  local_158[10] = local_d8._4_4_;
  local_158[0xb] = local_d0._0_4_;
  do {
    iVar4 = (int)uVar10 / 2;
    iVar2 = (uVar10 & 1 ^ -((int)uVar10 >> 0x1f)) + ((int)uVar10 >> 0x1f);
    local_17c = (float)((double)local_158[iVar4 * 3] - dVar16);
    local_178 = (float)((double)local_158[iVar4 * 3 + 1] - dVar11);
    local_174 = (float)((double)local_158[iVar4 * 3 + 2] - dVar18);
    local_188 = local_178 * local_158[iVar2 * 3 + 8] - local_174 * local_158[iVar2 * 3 + 7];
    local_184 = local_174 * local_158[iVar2 * 3 + 6] - local_17c * local_158[iVar2 * 3 + 8];
    local_180 = local_17c * local_158[iVar2 * 3 + 7] - local_178 * local_158[iVar2 * 3 + 6];
    if (iVar2 == iVar4) {
      local_18c = 1.0;
    }
    else {
      local_18c = -1.0;
    }
    local_18c = local_180 * local_18c;
    if (iVar2 == iVar4) {
      local_190 = 1.0;
    }
    else {
      local_190 = -1.0;
    }
    local_190 = local_184 * local_190;
    if (iVar2 == iVar4) {
      local_194 = 1.0;
    }
    else {
      local_194 = -1.0;
    }
    local_194 = local_188 * local_194;
    *pfVar6 = local_194;
    pfVar6[1] = local_190;
    pfVar6[2] = local_18c;
    dVar14 = (double)(pfVar6[2] * pfVar6[2] + *pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1]);
    local_164 = local_188;
    local_160 = local_184;
    local_15c = local_180;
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
  local_1e8 = iVar4 + 4;
  local_1ec = *(undefined4 *)(iVar4 + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_1f0,lVar7,&local_1ec,&local_1e8);
  local_1d0 = (int *)0x0;
  local_1cc = 0;
  local_1c8 = 0;
  uVar3 = (**(code **)(*(int *)lVar8 + 0x6c))(lVar8);
  (**(code **)(*world::objectManager + 0x3c))(0,world::objectManager,uVar3,&local_1d0,0,0);
  dVar12 = 2.0;
  dVar15 = -2.0;
  for (piVar9 = local_1d0; piVar9 != local_1d0 + local_1cc; piVar9 = piVar9 + 1) {
    if (((int *)*piVar9)[0x14] == 0) {
      pfVar6 = (float *)(**(code **)(*(int *)*piVar9 + 0x30))();
      local_16c = local_1d8;
      local_170 = local_1dc;
      dVar16 = (double)(pfVar6[1] - local_1d8);
      local_168 = local_1d4;
      dVar18 = (double)(*pfVar6 - local_1dc);
      dVar11 = (double)(pfVar6[2] - local_1d4);
      dVar17 = (double)_sqrt((double)(float)(dVar11 * dVar11 +
                                            (double)(float)(dVar18 * dVar18 +
                                                           (double)(float)(dVar16 * dVar16))));
      if (dVar12 < (double)(float)dVar17) {
        iVar2 = 0;
        if ((((dVar15 <= (double)(local_11c +
                                 (float)(dVar11 * (double)local_120 +
                                        (double)(float)(dVar18 * (double)local_158[0xc] +
                                                       (double)(float)(dVar16 * (double)local_124)))
                                 )) &&
             (iVar2 = 1,
             dVar15 <= (double)(local_10c +
                               (float)(dVar11 * (double)local_110 +
                                      (double)(float)(dVar18 * (double)local_118 +
                                                     (double)(float)(dVar16 * (double)local_114)))))
             ) && (iVar2 = 2,
                  dVar15 <= (double)(local_fc +
                                    (float)(dVar11 * (double)local_100 +
                                           (double)(float)(dVar18 * (double)local_108 +
                                                          (double)(float)(dVar16 * (double)local_104
                                                                         )))))) &&
           (iVar2 = 3,
           dVar15 <= (double)(local_ec +
                             (float)(dVar11 * (double)local_f0 +
                                    (double)(float)(dVar18 * (double)local_f8 +
                                                   (double)(float)(dVar16 * (double)local_f4)))))) {
          iVar2 = 4;
        }
        if (iVar2 == 4) {
          local_1e0 = iVar4 + 4;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_1e4,lVar7,&local_1e0,piVar9);
        }
      }
    }
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_1d0);
  FUN_007a450c();
  return;
}


