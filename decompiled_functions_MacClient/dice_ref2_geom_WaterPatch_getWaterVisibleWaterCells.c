/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::WaterPatch::getWaterVisibleWaterCells
 * Entry: 002f19a4
 * Naming: semantic
 */


/* dice::ref2::geom::WaterPatch::getWaterVisibleWaterCells(dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::geom::WaterPatch::getWaterVisibleWaterCells(WaterPatch *this,IRenderView *param_1)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  WaterPatch *this_00;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint local_150;
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined8 local_a0;
  longlong local_98;
  longlong local_90;
  double local_88;
  
  lVar8 = (longlong)(int)param_1;
  this_00 = (WaterPatch *)FUN_007a44bc(this);
  std::
  __vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
  ::resize((__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
            *)(this_00 + 4),0);
  if (0.0 <= *(float *)(this_00 + 0x6c)) {
    local_a0 = (double)CONCAT44(0x43300000,*(undefined4 *)(this_00 + 0x30));
    dVar12 = (double)_sqrt(local_a0 - 4503599627370496.0);
    uVar4 = FUN_007a4420(dVar12 - 1.0);
    piVar9 = (int *)lVar8;
    dVar13 = (double)(**(code **)(*piVar9 + 0x18))(lVar8);
    dVar12 = (double)(**(code **)(*piVar9 + 0x3c))(lVar8);
    dVar12 = (double)(float)(dVar13 * dVar12);
    iVar5 = (**(code **)(*piVar9 + 0x6c))(lVar8);
    iVar6 = (**(code **)(*piVar9 + 0x5c))(lVar8);
    fVar1 = *(float *)(iVar6 + 0x30);
    dVar14 = (double)(float)(dVar12 * 0.5);
    dVar12 = 1000.0;
    fVar2 = *(float *)(iVar6 + 0x38);
    if ((dVar14 <= 1000.0) && (dVar12 = dVar14, dVar14 < -1000.0)) {
      dVar12 = -1000.0;
    }
    dVar12 = (double)_tan(dVar12);
    dVar14 = (double)(float)dVar12;
    dVar12 = 1000.0;
    dVar13 = (double)(float)(dVar13 * 0.5);
    if ((dVar13 <= 1000.0) && (dVar12 = dVar13, dVar13 < -1000.0)) {
      dVar12 = -1000.0;
    }
    dVar12 = (double)_tan(dVar12);
    dVar12 = (double)_sqrt((double)((float)dVar12 * (float)dVar12 + (float)(dVar14 * dVar14) + 1.0))
    ;
    dVar13 = (double)(float)dVar12;
    dVar12 = (double)(**(code **)(*piVar9 + 0x34))(lVar8);
    dVar17 = (double)(float)(dVar12 * dVar13);
    dVar12 = (double)getWaterLevel(this_00);
    dVar13 = (double)getWaveHeight(this_00);
    dVar13 = (double)_sqrt((double)((float)(dVar13 * dVar13) + 32768.0));
    dVar16 = (double)((float)dVar13 * 2.0);
    dVar13 = (double)_floor((double)((float)((double)fVar1 - dVar17) * 0.00390625));
    local_a0 = (double)(longlong)(int)dVar13;
    dVar14 = (double)_floor((double)((float)(dVar17 + (double)fVar1) * 0.00390625));
    local_98 = (longlong)(int)dVar14;
    dVar15 = (double)_floor((double)((float)((double)fVar2 - dVar17) * 0.00390625));
    dVar19 = (double)(float)dVar15;
    dVar15 = (double)_floor((double)((float)(dVar17 + (double)fVar2) * 0.00390625));
    local_90 = (longlong)(int)dVar15;
    uVar7 = FUN_002f1888(uVar4);
    uVar10 = (uint)dVar19;
    local_88 = (double)(longlong)(int)uVar10;
    dVar21 = 0.0;
    dVar22 = 1.0;
    dVar17 = 4503601774854144.0;
    dVar19 = 0.5;
    dVar20 = 256.0;
    for (; (int)uVar10 <= (int)dVar15; uVar10 = uVar10 + 1) {
      local_88 = (double)(CONCAT44(0x43300000,uVar10) ^ 0x80000000);
      dVar18 = (double)(float)(dVar20 * (double)(float)(dVar19 + (double)(float)(local_88 - dVar17))
                              );
      for (uVar11 = (int)dVar13; (int)uVar11 <= (int)dVar14; uVar11 = uVar11 + 1) {
        iVar6 = *(int *)(this_00 + 0x2c) +
                ((uVar11 & (uint)uVar4) + ((uVar10 & (uint)uVar4) << (uVar7 & 0x3f))) * 0x5c;
        if (*(char *)(iVar6 + 0x4c) == '\0') {
          fVar2 = (float)dVar12;
          local_88 = (double)(CONCAT44(0x43300000,uVar11) ^ 0x80000000);
          fVar1 = (float)(dVar20 * (double)(float)(dVar19 + (double)(float)(local_88 - dVar17)));
          if ((double)(*(float *)(iVar5 + 0x6c) +
                      (float)((double)*(float *)(iVar5 + 0x68) * dVar18 +
                             (double)(*(float *)(iVar5 + 0x60) * fVar1 +
                                     *(float *)(iVar5 + 100) * fVar2))) <= dVar16) {
            if ((double)(*(float *)(iVar5 + 0x7c) +
                        (float)((double)*(float *)(iVar5 + 0x78) * dVar18 +
                               (double)(*(float *)(iVar5 + 0x70) * fVar1 +
                                       *(float *)(iVar5 + 0x74) * fVar2))) <= dVar16) {
              if ((double)(*(float *)(iVar5 + 0x8c) +
                          (float)((double)*(float *)(iVar5 + 0x88) * dVar18 +
                                 (double)(*(float *)(iVar5 + 0x80) * fVar1 +
                                         *(float *)(iVar5 + 0x84) * fVar2))) <= dVar16) {
                if ((double)(*(float *)(iVar5 + 0x9c) +
                            (float)((double)*(float *)(iVar5 + 0x98) * dVar18 +
                                   (double)(*(float *)(iVar5 + 0x90) * fVar1 +
                                           *(float *)(iVar5 + 0x94) * fVar2))) <= dVar16) {
                  if ((double)(*(float *)(iVar5 + 0xac) +
                              (float)((double)*(float *)(iVar5 + 0xa8) * dVar18 +
                                     (double)(*(float *)(iVar5 + 0xa0) * fVar1 +
                                             *(float *)(iVar5 + 0xa4) * fVar2))) <= dVar16) {
                    uVar3 = (ulonglong)
                            (LZCOUNT(((uint)(byte)((dVar16 < (double)(*(float *)(iVar5 + 0xbc) +
                                                                     (float)((double)*(float *)(
                                                  iVar5 + 0xb8) * dVar18 +
                                                  (double)(*(float *)(iVar5 + 0xb0) * fVar1 +
                                                          *(float *)(iVar5 + 0xb4) * fVar2)))) << 2)
                                     << 0x1c) >> 0x1e) << 0x20) >> 0x25;
                  }
                  else {
                    uVar3 = 0;
                  }
                }
                else {
                  uVar3 = 0;
                }
              }
              else {
                uVar3 = 0;
              }
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            uVar3 = 0;
          }
          if (uVar3 != 0) {
            if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
              DAT_00975218 = CONCAT44((float)dVar21,(float)dVar21);
              DAT_00975220 = CONCAT44((float)dVar21,(float)dVar22);
              DAT_00975208 = CONCAT44((float)dVar21,(float)dVar21);
              DAT_00975210 = CONCAT44((float)dVar22,(float)dVar21);
              DAT_009751f8 = CONCAT44((float)dVar21,(float)dVar22);
              DAT_00975200 = CONCAT44((float)dVar21,(float)dVar21);
              BaseMatrix4<float>::getIdentity()::identity = CONCAT44((float)dVar22,(float)dVar21);
              DAT_009751f0 = CONCAT44((float)dVar21,(float)dVar21);
              __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
            }
            local_e4 = BaseMatrix4<float>::getIdentity()::identity._0_4_;
            local_e0 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
            local_dc = DAT_009751f0._0_4_;
            local_d8 = (float)dVar21;
            local_d4 = DAT_009751f8._0_4_;
            local_d0 = DAT_009751f8._4_4_;
            local_cc = DAT_00975200._0_4_;
            local_c8 = (float)dVar21;
            local_c4 = DAT_00975208._0_4_;
            local_c0 = DAT_00975208._4_4_;
            local_bc = DAT_00975210._0_4_;
            local_b8 = (float)dVar21;
            local_a8 = (float)dVar22;
            local_150 = local_150 & 0xffffff;
            local_e8 = iVar6;
            local_b4 = fVar1;
            local_b0 = (float)dVar12;
            local_ac = (float)dVar18;
            std::
            __vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
            ::push_back(this_00 + 4,&local_e8,local_150);
          }
        }
      }
    }
  }
  FUN_007a4508(0);
  return;
}


