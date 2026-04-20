/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::split
 * Entry: 002cb14c
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::split(dice::ref2::geom::BinTree*, unsigned short, unsigned short,
   unsigned short, unsigned short, unsigned short, unsigned short, unsigned short) */

void dice::ref2::geom::RoamTerrain::split
               (BinTree *param_1,ushort param_2,ushort param_3,ushort param_4,ushort param_5,
               ushort param_6,ushort param_7,ushort param_8)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar7;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  ushort uVar19;
  double dVar20;
  double dVar21;
  ushort in_stack_0000003a;
  Vec3 aVStack_100 [12];
  Vec3 aVStack_f4 [12];
  Vec3 aVStack_e8 [12];
  Vec3 aVStack_dc [12];
  Vec3 aVStack_d0 [12];
  Vec3 aVStack_c4 [12];
  Vec3 aVStack_b8 [12];
  Vec3 aVStack_ac [12];
  Vec3 aVStack_a0 [12];
  Vec3 aVStack_94 [12];
  Vec3 aVStack_88 [12];
  Vec3 aVStack_7c [12];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  
  iVar18 = (int)(short)param_4;
  iVar16 = (int)(short)param_3;
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  if (Base::mError == 0) {
    uVar1 = (int)(short)param_7 + (int)(short)param_5 >> 1;
    uVar2 = (int)(short)param_8 + (int)(short)param_6 >> 1;
    uVar14 = uVar2 & 0xffff;
    uVar15 = uVar1 & 0xffff;
    uStack_64 = uVar15 + *(int *)(*(int *)(param_1 + 0x310) + 0x20) ^ 0x80000000;
    uStack_6c = (uint)*(byte *)(*(int *)(param_1 + 0x314) + (uint)in_stack_0000003a);
    fVar4 = (float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) -
            *(float *)(param_1 + 0x2fc);
    fVar3 = (float)((double)CONCAT44(0x43300000,
                                     uVar14 + *(int *)(*(int *)(param_1 + 0x310) + 0x24) ^
                                     0x80000000) - 4503601774854144.0) - *(float *)(param_1 + 0x304)
    ;
    fVar5 = *(float *)(param_1 + 0x37c) +
            (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503599627370496.0);
    fVar4 = (fVar5 * fVar5) / (fVar4 * fVar4 + fVar3 * fVar3);
    fVar3 = fVar4 - *(float *)(param_1 + 0x31c);
    *(float *)((short)param_2 + 0x18) = fVar3;
    if (0.0 <= fVar3) {
      if (Base::mMorphRange < fVar3) {
        *(float *)((short)param_2 + 0x18) = 1.0;
      }
      else {
        *(float *)((short)param_2 + 0x18) =
             *(float *)((short)param_2 + 0x18) * Base::mOneOverMorphRange;
      }
    }
    else {
      *(float *)((short)param_2 + 0x18) = 0.0;
    }
    if (((*(int *)((short)param_2 + 0xc) == 0) && (*(char *)((short)param_2 + 0x14) != '\0')) &&
       (*(float *)(param_1 + 0x31c) <= fVar4)) {
      BinTree::splitTriangle((BinTree *)(int)(short)param_2);
    }
    if (*(int *)((short)param_2 + 0xc) != 0) {
      if ((*(char *)((short)param_2 + 0x14) == '\x01') && (in_stack_0000003a < 0x201)) {
        Vec3::Vec3(aVStack_100);
        Vec3::Vec3(aVStack_f4);
        Vec3::Vec3(aVStack_e8);
        Vec3::Vec3(aVStack_dc);
        Vec3::Vec3(aVStack_d0);
        Vec3::Vec3(aVStack_c4);
        uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x314) + (in_stack_0000003a & 0x7fff) * 2);
        uVar8 = BinTriPatch::getHSample(*(BinTriPatch **)(param_1 + 0x310),uVar15,uVar14);
        uStack_64 = uVar8 & 0xffff;
        uVar10 = uVar15 + *(int *)(*(int *)(param_1 + 0x310) + 0x20);
        uStack_6c = uVar10 ^ 0x80000000;
        dVar20 = (double)(Base::mYOverXZScale *
                         (float)((double)(CONCAT44(local_68,uVar8) & 0xffffffff0000ffff) -
                                4503599627370496.0));
        dVar21 = (double)(float)((double)(CONCAT44(local_70,uVar10) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_100,0);
        *pfVar9 = (float)dVar21;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_100,0);
        dVar21 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_dc,0);
        *pfVar9 = (float)dVar21;
        dVar21 = (double)(float)(dVar20 - (double)(float)((double)CONCAT44(local_68,uVar11) -
                                                         4503599627370496.0));
        uStack_64 = uVar11;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_100,1);
        *pfVar9 = (float)dVar21;
        dVar20 = (double)(float)(dVar20 + (double)(float)((double)CONCAT44(local_70,uVar11) -
                                                         4503599627370496.0));
        uStack_6c = uVar11;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_dc,1);
        *pfVar9 = (float)dVar20;
        uVar10 = uVar14 + *(int *)(*(int *)(param_1 + 0x310) + 0x24);
        uStack_64 = uVar10 ^ 0x80000000;
        dVar20 = (double)(float)((double)(CONCAT44(local_68,uVar10) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_100,2);
        *pfVar9 = (float)dVar20;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_100,2);
        dVar20 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_dc,2);
        *pfVar9 = (float)dVar20;
        uVar8 = BinTriPatch::getHSample
                          (*(BinTriPatch **)(param_1 + 0x310),(int)(short)param_3,
                           (int)(short)param_4);
        uStack_6c = uVar8 & 0xffff;
        uVar10 = iVar16 + *(int *)(*(int *)(param_1 + 0x310) + 0x20);
        uStack_64 = uVar10 ^ 0x80000000;
        dVar20 = (double)(Base::mYOverXZScale *
                         (float)((double)(CONCAT44(local_70,uVar8) & 0xffffffff0000ffff) -
                                4503599627370496.0));
        dVar21 = (double)(float)((double)(CONCAT44(local_68,uVar10) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_f4,0);
        *pfVar9 = (float)dVar21;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_f4,0);
        dVar21 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_d0,0);
        *pfVar9 = (float)dVar21;
        dVar21 = (double)(float)(dVar20 - (double)(float)((double)CONCAT44(local_70,uVar11) -
                                                         4503599627370496.0));
        uStack_6c = uVar11;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_f4,1);
        *pfVar9 = (float)dVar21;
        dVar20 = (double)(float)(dVar20 + (double)(float)((double)CONCAT44(local_68,uVar11) -
                                                         4503599627370496.0));
        uStack_64 = uVar11;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_d0,1);
        *pfVar9 = (float)dVar20;
        uVar10 = iVar18 + *(int *)(*(int *)(param_1 + 0x310) + 0x24);
        uStack_6c = uVar10 ^ 0x80000000;
        dVar20 = (double)(float)((double)(CONCAT44(local_70,uVar10) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_f4,2);
        *pfVar9 = (float)dVar20;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_f4,2);
        dVar20 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_d0,2);
        *pfVar9 = (float)dVar20;
        uVar8 = BinTriPatch::getHSample
                          (*(BinTriPatch **)(param_1 + 0x310),(int)(short)param_5,
                           (int)(short)param_6);
        uStack_64 = uVar8 & 0xffff;
        uVar10 = (int)(short)param_5 + *(int *)(*(int *)(param_1 + 0x310) + 0x20);
        uStack_6c = uVar10 ^ 0x80000000;
        dVar20 = (double)(Base::mYOverXZScale *
                         (float)((double)(CONCAT44(local_68,uVar8) & 0xffffffff0000ffff) -
                                4503599627370496.0));
        dVar21 = (double)(float)((double)(CONCAT44(local_70,uVar10) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_e8,0);
        *pfVar9 = (float)dVar21;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_e8,0);
        dVar21 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_c4,0);
        *pfVar9 = (float)dVar21;
        dVar21 = (double)(float)(dVar20 - (double)(float)((double)CONCAT44(local_68,uVar11) -
                                                         4503599627370496.0));
        uStack_64 = uVar11;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_e8,1);
        *pfVar9 = (float)dVar21;
        dVar20 = (double)(float)(dVar20 + (double)(float)((double)CONCAT44(local_70,uVar11) -
                                                         4503599627370496.0));
        uStack_6c = uVar11;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_c4,1);
        *pfVar9 = (float)dVar20;
        uVar10 = (int)(short)param_6 + *(int *)(*(int *)(param_1 + 0x310) + 0x24);
        uStack_64 = uVar10 ^ 0x80000000;
        dVar20 = (double)(float)((double)(CONCAT44(local_68,uVar10) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_e8,2);
        *pfVar9 = (float)dVar20;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_e8,2);
        dVar20 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_c4,2);
        *pfVar9 = (float)dVar20;
        uVar10 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_100);
        uVar8 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_f4);
        uVar11 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_e8);
        uVar12 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_dc);
        uVar7 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_d0);
        uVar13 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_c4);
        if (((uVar13 & 0xff) == 0 && ((uVar11 & 0xff) == 0 && (uVar10 & 0xff) == 0)) &&
            ((uVar7 & 0xff) == 0 && ((uVar12 & 0xff) == 0 && (uVar8 & 0xff) == 0))) {
          uVar6 = 3;
        }
        else {
          uVar6 = (undefined1)
                  ((ulonglong)
                   (LZCOUNT(uVar13 & 0xff & uVar11 & 0xff & uVar10 & 0xff &
                            (uint)(uVar7 & 0xff) & uVar12 & 0xff & uVar8 & 0xff) << 0x20) >> 0x25);
        }
        *(undefined1 *)(*(int *)((short)param_2 + 0xc) + 0x14) = uVar6;
        Vec3::Vec3(aVStack_b8);
        Vec3::Vec3(aVStack_ac);
        Vec3::Vec3(aVStack_a0);
        Vec3::Vec3(aVStack_94);
        Vec3::Vec3(aVStack_88);
        Vec3::Vec3(aVStack_7c);
        uVar8 = (uint)*(byte *)(*(int *)(param_1 + 0x314) +
                               ((uint)in_stack_0000003a * 2 + 1 & 0xffff));
        uVar10 = BinTriPatch::getHSample(*(BinTriPatch **)(param_1 + 0x310),uVar15,uVar14);
        uStack_6c = uVar10 & 0xffff;
        uVar15 = uVar15 + *(int *)(*(int *)(param_1 + 0x310) + 0x20);
        uStack_64 = uVar15 ^ 0x80000000;
        dVar20 = (double)(Base::mYOverXZScale *
                         (float)((double)(CONCAT44(local_70,uVar10) & 0xffffffff0000ffff) -
                                4503599627370496.0));
        dVar21 = (double)(float)((double)(CONCAT44(local_68,uVar15) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_b8,0);
        *pfVar9 = (float)dVar21;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_b8,0);
        dVar21 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_94,0);
        *pfVar9 = (float)dVar21;
        dVar21 = (double)(float)(dVar20 - (double)(float)((double)CONCAT44(local_70,uVar8) -
                                                         4503599627370496.0));
        uStack_6c = uVar8;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_b8,1);
        *pfVar9 = (float)dVar21;
        dVar20 = (double)(float)(dVar20 + (double)(float)((double)CONCAT44(local_68,uVar8) -
                                                         4503599627370496.0));
        uStack_64 = uVar8;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_94,1);
        *pfVar9 = (float)dVar20;
        uVar14 = uVar14 + *(int *)(*(int *)(param_1 + 0x310) + 0x24);
        uStack_6c = uVar14 ^ 0x80000000;
        dVar20 = (double)(float)((double)(CONCAT44(local_70,uVar14) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_b8,2);
        *pfVar9 = (float)dVar20;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_b8,2);
        dVar20 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_94,2);
        *pfVar9 = (float)dVar20;
        uVar14 = BinTriPatch::getHSample
                           (*(BinTriPatch **)(param_1 + 0x310),(int)(short)param_7,
                            (int)(short)param_8);
        uStack_64 = uVar14 & 0xffff;
        uVar15 = (int)(short)param_7 + *(int *)(*(int *)(param_1 + 0x310) + 0x20);
        uStack_6c = uVar15 ^ 0x80000000;
        dVar20 = (double)(Base::mYOverXZScale *
                         (float)((double)(CONCAT44(local_68,uVar14) & 0xffffffff0000ffff) -
                                4503599627370496.0));
        dVar21 = (double)(float)((double)(CONCAT44(local_70,uVar15) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_ac,0);
        *pfVar9 = (float)dVar21;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_ac,0);
        dVar21 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_88,0);
        *pfVar9 = (float)dVar21;
        dVar21 = (double)(float)(dVar20 - (double)(float)((double)CONCAT44(local_68,uVar8) -
                                                         4503599627370496.0));
        uStack_64 = uVar8;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_ac,1);
        *pfVar9 = (float)dVar21;
        dVar20 = (double)(float)(dVar20 + (double)(float)((double)CONCAT44(local_70,uVar8) -
                                                         4503599627370496.0));
        uStack_6c = uVar8;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_88,1);
        *pfVar9 = (float)dVar20;
        uVar15 = (int)(short)param_8 + *(int *)(*(int *)(param_1 + 0x310) + 0x24);
        uStack_64 = uVar15 ^ 0x80000000;
        dVar20 = (double)(float)((double)(CONCAT44(local_68,uVar15) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_ac,2);
        *pfVar9 = (float)dVar20;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_ac,2);
        dVar20 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_88,2);
        *pfVar9 = (float)dVar20;
        uVar14 = BinTriPatch::getHSample(*(BinTriPatch **)(param_1 + 0x310),iVar16,iVar18);
        uStack_6c = uVar14 & 0xffff;
        uVar15 = iVar16 + *(int *)(*(int *)(param_1 + 0x310) + 0x20);
        uStack_64 = uVar15 ^ 0x80000000;
        dVar20 = (double)(Base::mYOverXZScale *
                         (float)((double)(CONCAT44(local_70,uVar14) & 0xffffffff0000ffff) -
                                4503599627370496.0));
        dVar21 = (double)(float)((double)(CONCAT44(local_68,uVar15) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_a0,0);
        *pfVar9 = (float)dVar21;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_a0,0);
        dVar21 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_7c,0);
        *pfVar9 = (float)dVar21;
        dVar21 = (double)(float)(dVar20 - (double)(float)((double)CONCAT44(local_70,uVar8) -
                                                         4503599627370496.0));
        uStack_6c = uVar8;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_a0,1);
        *pfVar9 = (float)dVar21;
        dVar20 = (double)(float)(dVar20 + (double)(float)((double)CONCAT44(local_68,uVar8) -
                                                         4503599627370496.0));
        uStack_64 = uVar8;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_7c,1);
        *pfVar9 = (float)dVar20;
        uVar15 = iVar18 + *(int *)(*(int *)(param_1 + 0x310) + 0x24);
        uStack_6c = uVar15 ^ 0x80000000;
        dVar20 = (double)(float)((double)(CONCAT44(local_70,uVar15) ^ 0x80000000) -
                                4503601774854144.0);
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_a0,2);
        *pfVar9 = (float)dVar20;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_a0,2);
        dVar20 = (double)*pfVar9;
        pfVar9 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                     aVStack_7c,2);
        *pfVar9 = (float)dVar20;
        uVar15 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_b8);
        uVar14 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_ac);
        uVar10 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_a0);
        uVar8 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_94);
        uVar7 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_88);
        uVar11 = Frustum::getOutcode((Frustum *)(param_1 + 0xe8),aVStack_7c);
        if (((uVar11 & 0xff) == 0 && ((uVar10 & 0xff) == 0 && (uVar15 & 0xff) == 0)) &&
            ((uVar7 & 0xff) == 0 && ((uVar8 & 0xff) == 0 && (uVar14 & 0xff) == 0))) {
          uVar6 = 3;
        }
        else {
          uVar6 = (undefined1)
                  ((ulonglong)
                   (LZCOUNT(uVar11 & 0xff & uVar10 & 0xff & uVar15 & 0xff &
                            (uint)(uVar7 & 0xff) & uVar8 & 0xff & uVar14 & 0xff) << 0x20) >> 0x25);
        }
        *(undefined1 *)(*(int *)((short)param_2 + 0x10) + 0x14) = uVar6;
      }
      else {
        *(char *)(*(int *)((short)param_2 + 0xc) + 0x14) = *(char *)((short)param_2 + 0x14);
        *(undefined1 *)(*(int *)((short)param_2 + 0x10) + 0x14) =
             *(undefined1 *)((short)param_2 + 0x14);
      }
      if ((int)(uint)in_stack_0000003a < *(int *)(param_1 + 0x330) >> 1) {
        uVar17 = (ushort)uVar1;
        uVar19 = (ushort)uVar2;
        split(param_1,(ushort)*(undefined4 *)((short)param_2 + 0xc),uVar17,uVar19,param_3,param_4,
              param_5,param_6);
        split(param_1,(ushort)*(undefined4 *)((short)param_2 + 0x10),uVar17,uVar19,param_7,param_8,
              param_3,param_4);
      }
    }
  }
  return;
}


