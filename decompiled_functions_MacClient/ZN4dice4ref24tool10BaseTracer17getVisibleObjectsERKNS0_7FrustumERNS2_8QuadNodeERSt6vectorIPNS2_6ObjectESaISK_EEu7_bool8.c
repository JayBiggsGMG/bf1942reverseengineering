/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool10BaseTracer17getVisibleObjectsERKNS0_7FrustumERNS2_8QuadNodeERSt6vectorIPNS2_6ObjectESaISK_EEu7__bool8
 * Entry: 001cc9c4
 * Naming: semantic
 */


void __ZN4dice4ref24tool10BaseTracer17getVisibleObjectsERKNS0_7FrustumERNS2_8QuadNodeERSt6vectorIPNS2_6ObjectESaISK_EEu7__bool8
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Frustum *pFVar8;
  undefined8 uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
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
  uint local_f0;
  
  uVar9 = FUN_007a4494();
  for (uVar11 = (ulonglong)*(uint *)(param_3 + 0x98);
      (uVar11 & 0xffffffff) !=
      ((ulonglong)*(uint *)(param_3 + 0x98) +
       ((ulonglong)*(uint *)(param_3 + 0x9c) & 0x3fffffff) * 4 & 0xffffffff); uVar11 = uVar11 + 4) {
    local_f0 = local_f0 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_4,uVar11,local_f0);
  }
  if (*(int *)(param_3 + 0x94) != 0) {
    pFVar8 = (Frustum *)param_2;
    fVar1 = *(float *)(pFVar8 + 0xa8);
    uVar12 = 0;
    dVar33 = (double)*(float *)(pFVar8 + 0xa4);
    iVar13 = 0;
    fVar2 = *(float *)(pFVar8 + 0xac);
    dVar34 = (double)*(float *)(pFVar8 + 0xa0);
    fVar3 = *(float *)(pFVar8 + 0xb4);
    dVar29 = (double)*(float *)(pFVar8 + 0x94);
    fVar4 = *(float *)(pFVar8 + 0xb0);
    dVar30 = (double)*(float *)(pFVar8 + 0x90);
    fVar5 = *(float *)(pFVar8 + 0xb8);
    dVar31 = (double)*(float *)(pFVar8 + 0x98);
    fVar6 = *(float *)(pFVar8 + 0xbc);
    dVar32 = (double)*(float *)(pFVar8 + 0x9c);
    dVar25 = (double)*(float *)(pFVar8 + 0x84);
    dVar26 = (double)*(float *)(pFVar8 + 0x80);
    dVar27 = (double)*(float *)(pFVar8 + 0x88);
    dVar28 = (double)*(float *)(pFVar8 + 0x8c);
    dVar21 = (double)*(float *)(pFVar8 + 0x74);
    dVar22 = (double)*(float *)(pFVar8 + 0x70);
    dVar23 = (double)*(float *)(pFVar8 + 0x78);
    dVar24 = (double)*(float *)(pFVar8 + 0x7c);
    dVar17 = (double)*(float *)(pFVar8 + 100);
    dVar18 = (double)*(float *)(pFVar8 + 0x60);
    dVar19 = (double)*(float *)(pFVar8 + 0x68);
    dVar20 = (double)*(float *)(pFVar8 + 0x6c);
    do {
      iVar10 = *(int *)(param_3 + 0x94) + iVar13;
      dVar16 = (double)*(float *)(iVar10 + 0x88);
      dVar15 = (double)*(float *)(iVar10 + 0x84);
      dVar14 = (double)*(float *)(iVar10 + 0x8c);
      fVar7 = *(float *)(iVar10 + 0x90);
      if ((float)(dVar20 + (double)(float)(dVar19 * dVar14 +
                                          (double)(float)(dVar18 * dVar15 +
                                                         (double)(float)(dVar17 * dVar16)))) <=
          fVar7) {
        if ((float)(dVar24 + (double)(float)(dVar23 * dVar14 +
                                            (double)(float)(dVar22 * dVar15 +
                                                           (double)(float)(dVar21 * dVar16)))) <=
            fVar7) {
          if ((float)(dVar28 + (double)(float)(dVar27 * dVar14 +
                                              (double)(float)(dVar26 * dVar15 +
                                                             (double)(float)(dVar25 * dVar16)))) <=
              fVar7) {
            if ((float)(dVar32 + (double)(float)(dVar31 * dVar14 +
                                                (double)(float)(dVar30 * dVar15 +
                                                               (double)(float)(dVar29 * dVar16))))
                <= fVar7) {
              if (fVar2 + (float)((double)fVar1 * dVar14 +
                                 (double)(float)(dVar34 * dVar15 + (double)(float)(dVar33 * dVar16))
                                 ) <= fVar7) {
                uVar11 = (ulonglong)
                         (LZCOUNT(((uint)(byte)((fVar7 < fVar6 + (float)((double)fVar5 * dVar14 +
                                                                        (double)(float)((double)
                                                  fVar4 * dVar15 +
                                                  (double)(float)((double)fVar3 * dVar16)))) << 2)
                                  << 0x1c) >> 0x1e) << 0x20) >> 0x25;
              }
              else {
                uVar11 = 0;
              }
            }
            else {
              uVar11 = 0;
            }
          }
          else {
            uVar11 = 0;
          }
        }
        else {
          uVar11 = 0;
        }
      }
      else {
        uVar11 = 0;
      }
      if (uVar11 != 0) {
        iVar10 = dice::ref2::tool::frustumTest(pFVar8,(BoundingBox *)(iVar10 + 0x24));
        if (iVar10 == 0) {
          __ZN4dice4ref24tool10BaseTracer17getVisibleObjectsERKNS0_7FrustumERNS2_8QuadNodeERSt6vectorIPNS2_6ObjectESaISK_EEu7__bool8
                    (uVar9,param_2,*(int *)(param_3 + 0x94) + iVar13,param_4,1);
        }
        else if (iVar10 == 1) {
          __ZN4dice4ref24tool10BaseTracer17getVisibleObjectsERKNS0_7FrustumERNS2_8QuadNodeERSt6vectorIPNS2_6ObjectESaISK_EEu7__bool8
                    (uVar9,param_2,*(int *)(param_3 + 0x94) + iVar13,param_4,0);
        }
      }
      uVar12 = uVar12 + 1;
      iVar13 = iVar13 + 0xa4;
    } while (uVar12 < 4);
  }
  FUN_007a44e0();
  return;
}


