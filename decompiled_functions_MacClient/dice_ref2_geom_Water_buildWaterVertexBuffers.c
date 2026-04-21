/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::buildWaterVertexBuffers
 * Entry: 002cd26c
 * Naming: semantic
 */


/* dice::ref2::geom::Water::buildWaterVertexBuffers() */

void dice::ref2::geom::Water::buildWaterVertexBuffers(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  float *pfVar10;
  char cVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  longlong lVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  int local_c0;
  int local_bc;
  int local_b8 [2];
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  
  pfVar10 = (float *)FUN_007a44b0();
  uStack_ac = Base::mPatchSize - 1U ^ 0x80000000;
  local_b0 = 0x43300000;
  local_a8 = 0x43300000;
  dVar24 = (double)pfVar10[0x21];
  dVar25 = (double)pfVar10[0x22];
  dVar26 = (double)pfVar10[0x23];
  dVar27 = (double)((float)((double)CONCAT44(0x43300000,uStack_ac) - 4503601774854144.0) *
                    Base::mXZScale * 0.5);
  cVar11 = (**(code **)(*(int *)pfVar10[5] + 0xc))((int *)pfVar10[5],local_b8,0,0);
  if (cVar11 != '\0') {
    cVar11 = (**(code **)(*(int *)pfVar10[3] + 0xc))
                       ((int *)pfVar10[3],&local_c0,0,
                        (((ulonglong)(uint)pfVar10[0x13] & 0x1fffffff) * 8 +
                        (ulonglong)(uint)pfVar10[0x13]) * 0x24);
    if (cVar11 != '\0') {
      cVar11 = (**(code **)(*(int *)pfVar10[4] + 0xc))
                         ((int *)pfVar10[4],&local_bc,0,
                          (((ulonglong)(uint)pfVar10[0x13] & 0x1fffffff) * 8 +
                           (ulonglong)(uint)pfVar10[0x13] & 0x7ffffff) << 5);
      if (cVar11 != '\0') {
        dVar34 = 4503601774854144.0;
        iVar18 = 0;
        for (iVar21 = 0; iVar21 < (int)pfVar10[0x12]; iVar21 = iVar21 + 1) {
          uVar17 = 0;
          iVar13 = 0;
          iVar15 = (int)pfVar10[0x14] + iVar18;
          fVar5 = pfVar10[0xb];
          dVar28 = (double)((float)((double)(CONCAT44(local_a8,*(int *)(iVar15 + 0x26c) *
                                                               (Base::mPatchSize + -1)) ^ 0x80000000
                                            ) - dVar34) * Base::mXZScale);
          dVar29 = (double)((float)((double)(CONCAT44(local_b0,*(int *)(iVar15 + 0x270) *
                                                               (Base::mPatchSize + -1)) ^ 0x80000000
                                            ) - dVar34) * Base::mXZScale);
          do {
            uStack_a4 = uVar17 ^ 0x80000000;
            uVar16 = 0;
            dVar30 = (double)(float)(dVar27 * (double)(float)((double)(CONCAT44(local_a8,uVar17) ^
                                                                      0x80000000) - dVar34) + dVar29
                                    );
            dVar31 = (double)(float)(dVar30 * dVar24);
            dVar32 = (double)(float)(dVar30 * dVar25);
            dVar33 = (double)(float)(dVar30 * dVar26);
            do {
              uStack_ac = uVar16 ^ 0x80000000;
              iVar20 = iVar13 + (int)fVar5 + uVar16;
              fVar2 = pfVar10[0xf];
              iVar19 = iVar20 * 0x24;
              fVar1 = (float)(dVar27 * (double)(float)((double)(CONCAT44(local_b0,uVar16) ^
                                                               0x80000000) - dVar34) + dVar28);
              dVar23 = (double)fVar1;
              iVar20 = iVar20 * 0x20;
              *(float *)(iVar19 + local_c0) = fVar1;
              *(float *)(local_c0 + iVar19 + 4) = fVar2;
              *(float *)(local_c0 + iVar19 + 8) = (float)dVar30;
              fVar3 = pfVar10[0x16];
              *(float *)(local_c0 + iVar19 + 0x10) =
                   (float)(dVar23 * dVar24 + (double)pfVar10[0x15]);
              *(float *)(local_c0 + iVar19 + 0x14) = (float)((double)fVar3 + dVar31);
              fVar3 = pfVar10[1];
              fVar4 = pfVar10[2];
              iVar9 = local_c0 + iVar19;
              *(float *)(iVar9 + 0x18) = (float)((double)*pfVar10 - dVar23);
              *(float *)(iVar9 + 0x1c) = fVar3 - fVar2;
              *(float *)(iVar9 + 0x20) = (float)((double)fVar4 - dVar30);
              *(float *)(iVar20 + local_bc) = fVar1;
              *(float *)(local_bc + iVar20 + 4) = fVar2;
              *(float *)(local_bc + iVar20 + 8) = (float)dVar30;
              fVar1 = pfVar10[0x1a];
              *(float *)(local_bc + iVar20 + 0x10) =
                   (float)(dVar23 * dVar25 + (double)pfVar10[0x19]);
              *(float *)(local_bc + iVar20 + 0x14) = (float)((double)fVar1 + dVar32);
              fVar1 = pfVar10[0x1e];
              *(float *)(local_bc + iVar20 + 0x18) =
                   (float)(dVar23 * dVar26 + (double)pfVar10[0x1d]);
              *(float *)(local_bc + iVar20 + 0x1c) = (float)((double)fVar1 + dVar33);
              _sqrt((double)((float)((double)*pfVar10 - dVar23) * (float)((double)*pfVar10 - dVar23)
                            + (float)((double)pfVar10[2] - dVar30) *
                              (float)((double)pfVar10[2] - dVar30)));
              uVar16 = uVar16 + 1;
              *(undefined4 *)(local_c0 + iVar19 + 0xc) = 0xffffffff;
              *(undefined4 *)(local_bc + iVar20 + 0xc) = 0xffffffff;
            } while ((int)uVar16 < 3);
            uVar17 = uVar17 + 1;
            iVar13 = iVar13 + 3;
          } while ((int)uVar17 < 3);
          lVar22 = 2;
          sVar8 = SUB42(fVar5,0);
          pfVar10[0xb] = (float)((int)pfVar10[0xb] + 9);
          fVar5 = pfVar10[0xc];
          *(float *)(iVar15 + 0x268) = fVar5;
          iVar15 = (int)fVar5 << 1;
          sVar14 = 0;
          do {
            sVar6 = sVar14 + sVar8;
            *(short *)(local_b8[0] + iVar15 + 4) = sVar6;
            sVar7 = sVar14 + sVar8 + 1;
            *(short *)(local_b8[0] + iVar15 + 2) = sVar6 + 1;
            *(short *)(local_b8[0] + iVar15) = sVar6 + 3;
            *(short *)(local_b8[0] + iVar15 + 10) = sVar6 + 3;
            sVar12 = sVar14 + sVar8 + 4;
            *(short *)(local_b8[0] + iVar15 + 8) = sVar6 + 1;
            *(short *)(local_b8[0] + iVar15 + 6) = sVar6 + 4;
            iVar13 = iVar15 + 0xc;
            pfVar10[0xc] = (float)((int)pfVar10[0xc] + 6);
            *(short *)(local_b8[0] + iVar13 + 4) = sVar7;
            *(short *)(local_b8[0] + iVar13 + 2) = sVar7 + 1;
            *(short *)(local_b8[0] + iVar13) = sVar12;
            *(short *)(local_b8[0] + iVar13 + 10) = sVar12;
            *(short *)(local_b8[0] + iVar13 + 8) = sVar7 + 1;
            *(short *)(local_b8[0] + iVar13 + 6) = sVar7 + 4;
            iVar15 = iVar15 + 0x18;
            pfVar10[0xc] = (float)((int)pfVar10[0xc] + 6);
            lVar22 = lVar22 + -1;
            sVar14 = sVar14 + 3;
          } while (lVar22 != 0);
          iVar18 = iVar18 + 0x274;
        }
        (**(code **)(*(int *)pfVar10[3] + 0x10))((int *)pfVar10[3],1);
        (**(code **)(*(int *)pfVar10[5] + 0x10))();
        (**(code **)(*(int *)pfVar10[4] + 0x10))((int *)pfVar10[4],1);
      }
    }
  }
  FUN_007a44fc();
  return;
}


