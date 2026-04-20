/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::getVisibleObjects
 * Entry: 001cc6f8
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::getVisibleObjects(dice::ref2::Frustum const&,
   std::vector<dice::ref2::tool::BaseTracer::Object*,
   std::allocator<dice::ref2::tool::BaseTracer::Object*> >&) */

void __thiscall
dice::ref2::tool::BaseTracer::getVisibleObjects(BaseTracer *this,Frustum *param_1,vector *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  Frustum *pFVar9;
  bool bVar10;
  ulonglong uVar11;
  int iVar12;
  char cVar13;
  longlong lVar14;
  undefined4 *puVar15;
  longlong lVar16;
  undefined4 *puVar17;
  int *piVar18;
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
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  uint local_f0;
  
  lVar16 = (longlong)(int)param_2;
  lVar14 = (longlong)(int)param_1;
  iVar12 = FUN_007a4494(this);
  if (DAT_009a7690 == '\0') {
    DAT_009a7674 = (int *)0x0;
    DAT_009a7678 = 0;
    DAT_009a767c = 0;
    ___register_global_object
              (&DAT_009a7674,
               std::
               vector<dice::ref2::tool::BaseTracer::Object*,std::allocator<dice::ref2::tool::BaseTracer::Object*>>
               ::~vector,&DAT_009a7680);
    DAT_009a7690 = '\x01';
  }
  if (DAT_009a7678 != 0) {
    DAT_009a7678 = 0;
  }
  __ZN4dice4ref24tool10BaseTracer17getVisibleObjectsERKNS0_7FrustumERNS2_8QuadNodeERSt6vectorIPNS2_6ObjectESaISK_EEu7__bool8
            (iVar12,lVar14,*(undefined4 *)(iVar12 + 0x1c),&DAT_009a7674,0);
  pFVar9 = (Frustum *)lVar14;
  fVar1 = *(float *)(pFVar9 + 0xa8);
  dVar38 = (double)*(float *)(pFVar9 + 0xa4);
  fVar2 = *(float *)(pFVar9 + 0xac);
  fVar3 = *(float *)(pFVar9 + 0xb4);
  dVar39 = (double)*(float *)(pFVar9 + 0xa0);
  fVar4 = *(float *)(pFVar9 + 0xb0);
  dVar34 = (double)*(float *)(pFVar9 + 0x94);
  fVar5 = *(float *)(pFVar9 + 0xb8);
  dVar35 = (double)*(float *)(pFVar9 + 0x90);
  fVar6 = *(float *)(pFVar9 + 0xbc);
  dVar36 = (double)*(float *)(pFVar9 + 0x98);
  dVar37 = (double)*(float *)(pFVar9 + 0x9c);
  dVar30 = (double)*(float *)(pFVar9 + 0x84);
  dVar31 = (double)*(float *)(pFVar9 + 0x80);
  dVar32 = (double)*(float *)(pFVar9 + 0x88);
  dVar33 = (double)*(float *)(pFVar9 + 0x8c);
  dVar26 = (double)*(float *)(pFVar9 + 0x74);
  dVar27 = (double)*(float *)(pFVar9 + 0x70);
  dVar28 = (double)*(float *)(pFVar9 + 0x78);
  dVar29 = (double)*(float *)(pFVar9 + 0x7c);
  dVar22 = (double)*(float *)(pFVar9 + 100);
  dVar23 = (double)*(float *)(pFVar9 + 0x60);
  dVar24 = (double)*(float *)(pFVar9 + 0x68);
  dVar25 = (double)*(float *)(pFVar9 + 0x6c);
  piVar18 = DAT_009a7674;
  do {
    if (piVar18 == DAT_009a7674 + DAT_009a7678) {
      FUN_007a44e0();
      return;
    }
    bVar10 = false;
    puVar17 = (undefined4 *)*(int *)lVar16;
    piVar8 = (int *)*piVar18;
    puVar15 = puVar17 + ((int *)lVar16)[1];
    while( true ) {
      if (puVar17 == puVar15) break;
      if (*piVar8 == *(int *)*puVar17) {
        bVar10 = true;
        break;
      }
      puVar17 = puVar17 + 1;
    }
    if (!bVar10) {
      dVar21 = (double)(float)piVar8[0x15];
      dVar20 = (double)(float)piVar8[0x14];
      dVar19 = (double)(float)piVar8[0x16];
      fVar7 = (float)piVar8[0x17];
      if ((float)(dVar25 + (double)(float)(dVar24 * dVar19 +
                                          (double)(float)(dVar23 * dVar20 +
                                                         (double)(float)(dVar22 * dVar21)))) <=
          fVar7) {
        if ((float)(dVar29 + (double)(float)(dVar28 * dVar19 +
                                            (double)(float)(dVar27 * dVar20 +
                                                           (double)(float)(dVar26 * dVar21)))) <=
            fVar7) {
          if ((float)(dVar33 + (double)(float)(dVar32 * dVar19 +
                                              (double)(float)(dVar31 * dVar20 +
                                                             (double)(float)(dVar30 * dVar21)))) <=
              fVar7) {
            if ((float)(dVar37 + (double)(float)(dVar36 * dVar19 +
                                                (double)(float)(dVar35 * dVar20 +
                                                               (double)(float)(dVar34 * dVar21))))
                <= fVar7) {
              if (fVar2 + (float)((double)fVar1 * dVar19 +
                                 (double)(float)(dVar39 * dVar20 + (double)(float)(dVar38 * dVar21))
                                 ) <= fVar7) {
                uVar11 = (ulonglong)
                         (LZCOUNT(((uint)(byte)((fVar7 < fVar6 + (float)((double)fVar5 * dVar19 +
                                                                        (double)(float)((double)
                                                  fVar4 * dVar20 +
                                                  (double)(float)((double)fVar3 * dVar21)))) << 2)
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
      if ((uVar11 != 0) &&
         (cVar13 = BoundingBox::inside((BoundingBox *)(piVar8 + 0x18),pFVar9), cVar13 != '\0')) {
        local_f0 = local_f0 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (lVar16,piVar18,local_f0);
      }
    }
    piVar18 = piVar18 + 1;
  } while( true );
}


